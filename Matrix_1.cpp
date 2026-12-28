#include "Matrix_1.h"
#include "Complex_1.h"
#include <cerrno>
#include <cstdlib>
#include <iostream>
#include <sstream>
#pragma region Matrix class implementation Part
namespace {

bool convertTokenToComplex(const std::string& token, Complex& value) {
    auto parseNumber = [](const std::string& text, float& number) {
        if (text.empty() //rejects empty strings
            ||
            text.find_first_not_of("0123456789+-.eE") != std::string::npos) {
            return false; // if (empty or has invailid char return false)
        }

        char* end = nullptr;
        errno = 0;
        number = std::strtof(text.c_str(), &end);// converts string to float and checks for errors
        return end != text.c_str() && *end == '\0' && errno != ERANGE; // if (conversion failed or not all characters were consumed or out of range return false)
        };
   
    float real = 0;
    float imaginary = 0;

	if (token.back() != 'i') { // if the token does not end with 'i', it is a real number
        if (!parseNumber(token, real)) {
            return false;
        }
        value = Complex(real, 0);
        return true;
    }

	const std::string withoutI = token.substr(0, token.length() - 1);// removes the 'i' from the token to get the imaginary part
	if (withoutI.empty() || withoutI == "+") {// if complex is only i or +i thi is the same as  1i
        value = Complex(0, 1); 
        return true; 
    }
    if (withoutI == "-") { // same here but for - 
        value = Complex(0, -1);
        return true;
    }

    std::size_t separator = std::string::npos;// look for the + or - 
    for (std::size_t i = 1; i < withoutI.length(); ++i) { 
        if (withoutI[i] == '+' || withoutI[i] == '-')  {
			separator = i; // if found, store the index of the separator
        }
    }

	if (separator == std::string::npos) { // if there is no separator, the entire string is the imaginary part
        if (!parseNumber(withoutI, imaginary)) {
            return false;
        }
    } else {
		if (!parseNumber(withoutI.substr(0, separator), real)) { // if + - exist , parse the real part
            return false;
        }
        const std::string imagText = withoutI.substr(separator);
        if (imagText == "+") {
            imaginary = 1;
        } else if (imagText == "-") {
            imaginary = -1;
        } else if (!parseNumber(imagText, imaginary)) {
            return false;
        }
    }

    value = Complex(real, imaginary);
    return true;
}

} 
#pragma region Error handling and utility functions
Matrix::Matrix(int r, int c) : rows(r), cols(c) {
    if (r < 0 || r > 100 || c < 0 || c > 100) {
        std::cout << "ERROR";
        std::exit(1);
    }
}

Complex Matrix::get(int r, int c) const {
    if (r < 0 || r >= 100 || c < 0 || c >= 100) {
        std::cout << "ERROR";
        std::exit(1);
    }
    return Matrix67[r][c];
}

void Matrix::set(int r, int c, const Complex& val) {
    if (r < 0 || r >= 100 || c < 0 || c >= 100) {
        std::cout << "ERROR";
        std::exit(1);
    }
    Matrix67[r][c] = val;
}

int Matrix::getRows() const {
    return rows;
}

int Matrix::getCols() const {
    return cols;
}

bool Matrix::parse(const std::string& s) { // Parse the input string and convert it to a matrix of complex numbers
    if (s.length() < 2 || s[0] != '[' || s[s.length() - 1] != ']') {
        return false;
    }


    std::string token;
    int r = 0;
    int c = 0;
    int expectedColumns = -1;

	for (std::size_t i = 1; i < s.length(); ++i) { // takes each element of the matrix and converts it to complex number and stores it in the matrix 
        const char ch = s[i];
        const bool last = (i == s.length() - 1);

        if (ch == ' ' || ch == ';' || last) {
            if (token.empty()) {
                return false;
            }

            if (r >= 100 || c >= 100) {
                return false;
            }

            Complex value;
            if (!convertTokenToComplex(token, value)) {
                return false;
            }

            set(r, c, value);
            token.clear();
            ++c;

            if (ch == ';' || last) {
                if (expectedColumns == -1) {
                    expectedColumns = c;
                } else if (c != expectedColumns) {
                    return false;
                }
                ++r;
                c = 0;
            }
        } else {
            token += ch;
        }

    }

    rows = r;
    cols = expectedColumns;
    return true;
}

std::string Matrix::toString() const { // Convert the matrix to  string again  
    std::ostringstream out;
    out << '[';
    for (int r = 0; r < rows; ++r) {
        if (r > 0) {
            out << ';';
        }
        for (int c = 0; c < cols; ++c) {
            if (c > 0) {
                out << ' ';
            }
            const float re = Matrix67[r][c].real();
            const float im = Matrix67[r][c].imag();

            if (im == 0) {
                out << (re == 0 ? 0 : re);   // avoids printing -0
                continue;
            }
            if (re != 0) {
                out << re;
                if (im > 0) {
                    out << '+';
                }
            }
            if (im == -1) {
                out << '-';
            } else if (im != 1) {
                out << im;
            }
            out << 'i';
        }
    }
    out << ']';
    return out.str();
}
#pragma endregion
#pragma endregion

