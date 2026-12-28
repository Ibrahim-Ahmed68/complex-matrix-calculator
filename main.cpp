#include <iostream>
#include "Operations.h"
#include <string>
int main() {
	std::string input1; std::string input2;char op;
	std::getline(std::cin, input1);
	static Matrix matrix1 , matrix2;
	if (!matrix1.parse(input1)) {
		std::cout << "ERROR";
		return 1;
	}
	std::cin >> op;
	std::cin.ignore();
	switch (op) {
	case '+':
	{
		std::getline(std::cin, input2);
		if (!matrix2.parse(input2)) {
			std::cout << "ERROR";
			return 1;
		}
		std::cout << AddMatrices(matrix1 , matrix2).toString();
		break;

	}
	case '-':
	{
		std::getline(std::cin, input2);
		if (!matrix2.parse(input2)) {
			std::cout << "ERROR";
			return 1;
		}
		std::cout << SubtractMatrices(matrix1 , matrix2).toString();
		break;
	}
	case '*':
	{
		std::getline(std::cin, input2);
		if (!matrix2.parse(input2)) {
			std::cout << "ERROR";
			return 1;
		}
		std::cout << MultiplyMatrices(matrix1 , matrix2).toString();
		break;
	}
	case '/':
	{
		std::getline(std::cin, input2);
		if (!matrix2.parse(input2)) {
			std::cout << "ERROR";
			return 1;
		}
		std::cout << DivideMatrices(matrix1 , matrix2).toString();
		break;
	}
	case 'T':
	{
		std::cout << TransposeMatrix(matrix1).toString();
		break;
	}
	case '^':
	{
		int power;
		std::cin >> power;
		std::cout << PowerMatrix(matrix1 , power).toString();
		break;
	}
	case 'D':
	{
		std :: string result = DeterminantMatrix(matrix1).toString();
		std::cout << result.substr(1, result.size() - 2); // remove brackets for determinant output
		break;
	}
	case 'I':
	{
		std::cout << InverseMatrix(matrix1).toString();
		break;
	}
	default:
		std::cout << "ERROR";
		return 1;
	}
}