# Complex Matrix Calculator

A C++ console program that performs operations on matrices of real or complex numbers. Built for the CSE231s course.

## Files

| File | What it does |
|---|---|
| [`include/Complex.h`](include/Complex.h) | Declares the `Complex` class |
| [`src/Complex.cpp`](src/Complex.cpp) | Complex addition, subtraction, multiplication and division |
| [`include/Matrix.h`](include/Matrix.h) | Declares the `Matrix` class |
| [`src/Matrix.cpp`](src/Matrix.cpp) | Stores matrices, parses input and formats output |
| [`include/Operations.h`](include/Operations.h) | Declares the matrix operations |
| [`src/Operations.cpp`](src/Operations.cpp) | Implements the matrix operations |
| [`src/main.cpp`](src/main.cpp) | Reads the input and runs the chosen operation |
| [`examples/parser_demo.cpp`](examples/parser_demo.cpp) | Demonstrates matrix parsing and formatting |

## Features

- Addition, subtraction and multiplication
- Division (A × B⁻¹)
- Transpose and positive integer powers
- Determinant (cofactor expansion)
- Inverse (Gauss-Jordan elimination with partial pivoting)
- Prints `ERROR` for invalid input or impossible operations

## Usage

The program reads from standard input and does not print prompts:

1. The first matrix
2. An operator
3. A second matrix (for `+ - * /`) or an integer exponent (for `^`)

| Operator | Operation |
|---|---|
| `+` `-` `*` `/` | Add, subtract, multiply, divide |
| `T` | Transpose |
| `^` | Power |
| `D` | Determinant |
| `I` | Inverse |

**Matrix format:** wrap the matrix in `[ ]`, separate elements with exactly one space and rows with `;`. Complex values look like `3`, `-2.5`, `i`, `4i` or `1+2i`.

### Examples

Addition

```text
Input:
[1 2;3 4]
+
[5 6;7 8]

Output:
[6 8;10 12]
```

Complex multiplication

```text
Input:
[1+2i 3;4 5i]
*
[2 0;0 i]

Output:
[2+4i 3i;8 -5]
```

Inverse

```text
Input:
[1 2;3 4]
I

Output:
[-2 1;1.5 -0.5]
```
## Team

- Ibrahim 2500114: `Complex` class, `Matrix` class, parser demo
- Ahmed Mohamed 2500109:

