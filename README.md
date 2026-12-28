# Complex Matrix Calculator

A C++ console program that performs operations on matrices of real or complex numbers. Built for the CSE231s course.

## Files

| File | What it does |
|---|---|
| [`include/Complex.h`](Complex.h) | Declares the `Complex` class |
| [`src/Complex.cpp`](Complex.cpp) | Complex arithmetic |
| [`include/Matrix.h`](Matrix.h) | Declares the `Matrix` class |
| [`src/Matrix.cpp`](Matrix.cpp) | Matrix storage, parsing and output |
| [`include/Operations.h`](Operations.h) | Declares the matrix operations |
| [`src/Operations.cpp`](Operations.cpp) | Implements the matrix operations |
| [`src/test_main_1.cpp`](test_main_1.cpp) | Show tests Ibrahim Ahmed & Omar Wael contribution  |
| [`src/test_main_2.cpp`](test_main_2.cpp) | Show tests of Yossef Ahmed , Ahmed Mohamed , Omar Yousry  contribution  |
| [`src/main.cpp`](main.cpp) | Reads input and runs the chosen operation |


## Usage

Enter the first matrix, then an operator, then a second matrix (for `+ - * /`) or an integer exponent (for `^`). Other operators: `T` transpose, `D` determinant, `I` inverse.

Separate elements with one space and rows with `;`.

```text
Input:
[1 2;3 4]
+
[5 6;7 8]

Output:
[6 8;10 12]
```

## Limitations

- Maximum size is 100×100; inverse and division work up to 50×50
- Determinant becomes very slow for larger matrices
