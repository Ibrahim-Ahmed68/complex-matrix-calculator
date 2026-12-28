
#include "Complex_1.h"
#include <cstdlib>
#include <iostream>

Complex::Complex(float r, float i) : re(r), im(i) {}

float Complex::real() const {
    return re;
}

float Complex::imag() const {
    return im;
}

Complex Complex::add(const Complex& other) const {
    return Complex(re + other.re, im + other.im);
}

Complex Complex::subtract(const Complex& other) const {
    return Complex(re - other.re, im - other.im);
}

Complex Complex::multiply(const Complex& other) const {
    return Complex(re * other.re - im * other.im,
                   re * other.im + im * other.re);
}

Complex Complex::divide(const Complex& other) const {
    // double avoids overflow/underflow when squaring float values
    const double c = other.re;
    const double d = other.im;
    const double denominator = c * c + d * d;
    if (denominator == 0) {
        std::cout << "ERROR";
        std::exit(1);
    }

    return Complex((re * c + im * d) / denominator,
                   (im * c - re * d) / denominator);
}
