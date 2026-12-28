
#include <iostream>
#include "Operations.h"
#include <cstdlib>
#include <string>
#pragma region Operations implementation
Matrix AddMatrices(const Matrix & A, const Matrix & B) {
	if (A.getRows() != B.getRows() || A.getCols() != B.getCols()) {
		std::cout << "ERROR";
		std::exit(1);
	}
	Matrix result(A.getRows(), A.getCols());
	for (int r = 0; r < A.getRows(); ++r) {
		for (int c = 0; c < A.getCols(); ++c) {
			result.set(r, c, A.get(r, c).add(B.get(r, c)));
		}
	}
	return result;
}
Matrix SubtractMatrices(const Matrix& A, const Matrix& B) {
	if (A.getRows() != B.getRows() || A.getCols() != B.getCols()) {
		std::cout << "ERROR";
		std::exit(1);
	}
	Matrix result(A.getRows(), A.getCols());
	for (int r = 0; r < A.getRows(); ++r) {
		for (int c = 0; c < A.getCols(); ++c) {
			result.set(r, c, A.get(r, c).subtract(B.get(r, c)));
		}
	}
	return result;
}

Matrix MultiplyMatrices(const Matrix& A, const Matrix& B) {
	if (A.getCols() != B.getRows()) {
		std::cout << "ERROR";
		std::exit(1);
	}
	Matrix result(A.getRows(), B.getCols());
	for (int r = 0; r < A.getRows(); ++r) {
		for (int c = 0; c < B.getCols(); ++c) {
			Complex sum(0, 0);
			for (int k = 0; k < A.getCols(); ++k) {
				sum = sum.add(A.get(r, k).multiply(B.get(k, c)));
			}
			result.set(r, c, sum);
		}
	}
	return result;

}
Matrix DivideMatrices(const Matrix& A, const Matrix& B)
{
	Matrix B_inv = InverseMatrix(B);
	return MultiplyMatrices(A, B_inv);
}
Matrix TransposeMatrix(const Matrix& A) {
	Matrix result(A.getRows(), A.getCols());
	for (int r = 0; r < A.getRows(); ++r) {
		for (int c = 0; c < A.getCols(); ++c) {
			result.set(c, r, A.get(r, c));
		}
	}
	return result;
}
Matrix PowerMatrix(const Matrix& A, int x) {
	if (A.getRows() != A.getCols() || x <= 0) {
		std::cout << "ERROR";
		std::exit(1);
	}
	Matrix result = A;
	for (int i = 1;i < x;i++) {
		result = MultiplyMatrices(A, result);

	}
	return result;
}

Matrix DeterminantMatrix(const Matrix& A) {
	if (A.getRows() != A.getCols()) {
		std::cout << "ERROR";
		std::exit(1);
	}
	int n = A.getRows();
	if (n == 1) {
		return A;
	}
	if (n == 2) {
		Matrix result(1, 1);
		result.set(0, 0, A.get(0, 0).multiply(A.get(1, 1)).subtract(A.get(0, 1).multiply(A.get(1, 0))));
		return result;
	}
	Complex det(0, 0);
	for (int c = 0; c < n; ++c) {
		Matrix subMatrix(n - 1, n - 1);
		for (int r = 1; r < n; ++r) {
			int subCol = 0;
			for (int j = 0; j < n; ++j) {
				if (j == c) continue;
				subMatrix.set(r - 1, subCol++, A.get(r, j));
			}
		}
		Complex cofactor = A.get(0, c).multiply(DeterminantMatrix(subMatrix).get(0, 0));
		if (c % 2 == 1) {
			cofactor = Complex(-cofactor.real(), -cofactor.imag());
		}
		det = det.add(cofactor);
	}
	Matrix result(1, 1);
	result.set(0, 0, det);
	return result;
}
Matrix InverseMatrix(const Matrix& A) {
	if (A.getRows() != A.getCols() || A.getRows() <= 0) {
		std::cout << "ERROR";
		std::exit(1);
	}// for error handling, since we cannot invert a non-square matrix 

	int n = A.getRows();

	// Build augmented matrix [A | I] of size n x 2n
	Matrix aug(n, 2 * n);
	for (int r = 0; r < n; ++r) {
		for (int c = 0; c < n; ++c) {
			aug.set(r, c, A.get(r, c));
			aug.set(r, n + c, (r == c) ? Complex(1, 0) : Complex(0, 0));
		}
	}

	for (int col = 0; col < n; ++col) {
		// Partial pivoting: find row with largest |entry|^2 in current column
		int pivotRow = col;
		double maxMagSq = 0.0;
		for (int r = col; r < n; ++r) {
			Complex val = aug.get(r, col);
			double magSq = val.real() * val.real() + val.imag() * val.imag();
			if (magSq > maxMagSq) {
				maxMagSq = magSq;
				pivotRow = r;
			}
		}

		// Singular matrix check (column has no non-zero pivot)
		if (maxMagSq < 1e-12) {
			std::cout << "ERROR";
			std::exit(1);
		}

		// Swap current row with pivotRow if needed
		if (pivotRow != col) {
			for (int j = 0; j < 2 * n; ++j) {
				Complex temp = aug.get(col, j);
				aug.set(col, j, aug.get(pivotRow, j));
				aug.set(pivotRow, j, temp);
			}
		}

		// Normalize pivot row so aug(col, col) becomes 1 + 0i
		Complex pivot = aug.get(col, col);
		double denom = pivot.real() * pivot.real() + pivot.imag() * pivot.imag();
		Complex invPivot(pivot.real() / denom, -pivot.imag() / denom);

		for (int j = col; j < 2 * n; ++j) {
			aug.set(col, j, aug.get(col, j).multiply(invPivot));
		}

		// Eliminate current column in all other rows
		for (int r = 0; r < n; ++r) {
			if (r == col) continue;
			Complex factor = aug.get(r, col);
			for (int j = col; j < 2 * n; ++j) {
				Complex sub = factor.multiply(aug.get(col, j));
				aug.set(r, j, aug.get(r, j).subtract(sub));
			}
		}
	}

	// Extract the right half (the inverse matrix)
	Matrix result(n, n);
	for (int r = 0; r < n; ++r) {
		for (int c = 0; c < n; ++c) {
			result.set(r, c, aug.get(r, n + c));
		}
	}
	return result;
}

#pragma endregion