# Complex Matrix Calculator

A C++ console program that performs operations on matrices of real or complex numbers. Built for the CSE231s course.

## Files

| File | What it does |
|---|---|
| [`include/Complex.h`](include/Complex.h) | Declares the `Complex` class |
| [`src/Complex.cpp`](src/Complex.cpp) | Complex arithmetic |
| [`include/Matrix.h`](include/Matrix.h) | Declares the `Matrix` class |
| [`src/Matrix.cpp`](src/Matrix.cpp) | Matrix storage, parsing and output |
| [`include/Operations.h`](include/Operations.h) | Declares the matrix operations |
| [`src/Operations.cpp`](src/Operations.cpp) | Implements the matrix operations |
| [`src/main.cpp`](src/main.cpp) | Reads input and runs the chosen operation |
| [`examples/parser_demo.cpp`](examples/parser_demo.cpp) | Demonstrates parsing and formatting |

## Build and run

Requires CMake 3.15+ and a C++17 compiler.

```bash
cmake -S . -B build
cmake --build build --config Release
```

Run `./build/matrix` (Linux/macOS) or `.\build\Release\matrix.exe` (Windows with Visual Studio).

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
