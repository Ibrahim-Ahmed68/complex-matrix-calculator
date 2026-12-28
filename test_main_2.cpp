#include "Operations.h"
#include <iostream>
#include <string>

int main() {
	std::string input1; //std::string input2;
	std::getline(std::cin, input1);
	//std::getline(std::cin, input2);
	Matrix matrix1;
	//Matrix matrix2;
	if (!matrix1.parse(input1)) {
		std::cout << "ERROR";
		return 1;
	}
	//if (!matrix2.parse(input2)) {
	//	std::cout << "ERROR";
	//	return 1;
	//}
	//Matrix Result = MultiplyMatrices(matrix1, matrix2);
	//std::cout << Result.toString() << std::endl;
	//Matrix Result = AddMatrices(matrix1, matrix2);
	//std::cout << Result.toString() << std::endl;
	//Matrix Result2 = TransposeMatrix(matrix1);
	//std::cout << Result2.toString() << std::endl;
	//Matrix Result = SubtractMatrices(matrix1, matrix2);
	//std::cout << Result.toString() << std::endl;
	//Matrix Result = PowerMatrix(matrix1, 2);
	//std::cout << Result.toString() << std::endl;
	//Matrix Result = InverseMatrix(matrix1);
	//std::cout << Result.toString() << std::endl;

}