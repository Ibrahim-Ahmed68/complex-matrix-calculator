#pragma once
#include "Matrix_1.h"
Matrix AddMatrices(const Matrix& A, const Matrix& B);
Matrix SubtractMatrices(const Matrix& A, const Matrix& B);
Matrix MultiplyMatrices(const Matrix& A, const Matrix& B);
Matrix DivideMatrices(const Matrix& A, const Matrix& B);
Matrix TransposeMatrix(const Matrix& A);
Matrix PowerMatrix(const Matrix& A, int x);
Matrix DeterminantMatrix(const Matrix& A);
Matrix InverseMatrix(const Matrix& A);
