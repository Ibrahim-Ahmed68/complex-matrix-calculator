#pragma once

#include <string>
#include "Complex_1.h"

class Matrix {
private:
    Complex Matrix67[100][100];
    int rows = 0;
    int cols = 0;

public:
    Matrix() = default;
    Matrix(int r, int c);

    Complex get(int r, int c) const;
    void set(int r, int c, const Complex& val);
    int getRows() const;
    int getCols() const;
    bool parse(const std::string& s);
    std::string toString() const;
    
};
