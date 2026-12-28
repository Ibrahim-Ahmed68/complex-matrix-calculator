#include "Operations.h"
#include <iostream>
#include <string>

int main() {
	std::string input1 = "[1+2i 3-i;2i 4]";
	std::string input2 = "[2-i 1;i 3+2i]";
	int power = 3;
	//std::getline(std::cin, input1);
	//std::getline(std::cin, input2);
	static Matrix matrix1, matrix2;
	if (!matrix1.parse(input1)) {
		std::cout << "ERROR";
		return 1;
	}
	if (!matrix2.parse(input2)) {
		std::cout << "ERROR";
		return 1;
	}
	std::cout << AddMatrices(matrix1, matrix2).toString(); // Expected: [3+i 4-i;3i 7+2i]
	std::cout << "\n=========================================\n";
	std::cout << SubtractMatrices(matrix1, matrix2).toString(); // Expected: [-1+3i 2-i;i 1-2i]
	std::cout << "\n=========================================\n";
	std::cout << MultiplyMatrices(matrix1, matrix2).toString(); // Expected: [5+6i 12+5i;2+8i 12+10i]
	std::cout << "\n=========================================\n";
	std::cout << DivideMatrices(matrix1, matrix2).toString(); // Expected: [-0.25+0.625i 0.5-0.875i;-0.5+0.25i 1-0.75i]
	std::cout << "\n=========================================\n";
	std::cout << TransposeMatrix(matrix1).toString(); // Expected: [1+2i 2i;3-i 4]
	std::cout << "\n=========================================\n";
	std::cout << InverseMatrix(matrix1).toString(); // Expected: [1-i -0.5+i;-0.5-0.5i 0.75+0.25i]
	std::cout << "\n=========================================\n";
	std::string result = DeterminantMatrix(matrix1).toString();
	std::cout << result.substr(1, result.length() - 2); // Expected: 2+2i
	std::cout << "\n=========================================\n";
	std::cout << PowerMatrix(matrix1, power).toString(); // Expected: [-23+42i 75+35i;-36+38i 70+58i]
	return 0;
}
