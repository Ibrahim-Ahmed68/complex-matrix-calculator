#pragma once

class Complex {
private:
    float re;
    float im;

public:
    Complex(float r = 0, float i = 0);

    float real() const;
    float imag() const;

    Complex add(const Complex& other) const;
    Complex subtract(const Complex& other) const;
    Complex multiply(const Complex& other) const;
    Complex divide(const Complex& other) const;
};
