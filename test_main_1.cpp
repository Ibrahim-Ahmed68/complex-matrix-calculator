#include "Complex_1.h"
#include "Matrix_1.h"
#include <iostream>
#include <string>
int main() {
	std::string input1; std::string input2;
	std::getline(std::cin, input1);
	std::getline(std::cin, input2);
	Matrix matrix1;
	Matrix matrix2;
	if (!matrix1.parse(input1)) {
		std::cout << "ERROR";
		return 1;
	}
	if (!matrix2.parse(input2)) {
		std::cout << "ERROR";
		return 1;
	}
	for (int i = 0; i < matrix1.getRows(); i++) {// showing how the string converts into matrix of complex numbers
		for (int j = 0; j < matrix1.getCols(); j++) {
			std::cout << "real part: " << matrix1.get(i, j).real() << " ";
			std::cout << "imaginary part: " << matrix1.get(i, j).imag() << std::endl;

		}
		std::cout << "Row(" << i + 1 << ") ========================================" << std::endl;
	}
	for (int i = 0; i < matrix2.getRows(); i++) {
		for (int j = 0; j < matrix2.getCols(); j++) {
			std::cout << "real part: " << matrix2.get(i, j).real() << " ";
			std::cout << "imaginary part: " << matrix2.get(i, j).imag() << std::endl;

		}
		std::cout << "Row(" << i + 1 << ") ========================================" << std::endl;
	}

	float re, img; 
	Matrix m3(2,2)  ;
	
	for (int i = 0; i < m3.getRows();i++) {
		for (int j = 0; j < m3.getCols();j++) {
			std::cout << "Enter real part and imaginary part of element (" << i + 1 << "," << j + 1 << "): ";
			std::cin >> re >> img;
			Complex v(re, img);
			m3.set(i, j,v);
		}
	}
	std::cout << "Matrix 3: " << m3.toString() << std::endl; // showing how the matrix of complex numbers converts into string represintation 
}