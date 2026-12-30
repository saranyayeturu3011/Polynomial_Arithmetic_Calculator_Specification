
# Polynomial Arithmetic Calculator in C

## Project Description

The Polynomial Arithmetic Calculator is a C programming project that performs arithmetic operations on polynomials using a **Singly Linked List**.

Each polynomial term is stored as a node containing its coefficient, exponent, and a pointer to the next node. The terms are maintained in descending order of exponents.

The project supports polynomial addition, subtraction, multiplication, and evaluation.

## Features

- **Dynamic Memory Allocation:** Creates nodes dynamically using `malloc()`.
- **Ordered Insertion:** Stores polynomial terms in descending order of exponents.
- **Polynomial Addition:** Adds two polynomials.
- **Polynomial Subtraction:** Subtracts the second polynomial from the first.
- **Polynomial Multiplication:** Multiplies two polynomials and combines like terms.
- **Polynomial Evaluation:** Calculates the value of a polynomial for a given value of x.
- **Memory Management:** Frees dynamically allocated memory after operations.

## Data Structure Used

**Singly Linked List**

Each node contains:

- `coeff` – Stores the coefficient of the term.
- `exp` – Stores the exponent of the term.
- `next` – Points to the next node.

```c
typedef struct polynomial
{
    int coeff;
    int exp;
    struct polynomial *next;
} poly;
```

## Operations Performed

Consider two example polynomials:

**P1(x) = 3x³ + 4x² + 5**

**P2(x) = 2x² + x + 2**

The calculator performs the following operations:

1. **Addition**

   P1(x) + P2(x)

   = 3x³ + 6x² + x + 7

2. **Subtraction**

   P1(x) - P2(x)

   = 3x³ + 2x² - x + 3

3. **Multiplication**

   P1(x) × P2(x)

   = 6x⁵ + 11x⁴ + 6x³ + 18x² + 5x + 10

4. **Evaluation**

   Calculates the numerical value of a polynomial for a given value of x.

   For example, at x = 2:

   P1(2) = 3(2³) + 4(2²) + 5 = 45

## Compilation and Execution

Compile the program using GCC:

```bash
gcc main.c -o poly_calc -lm
```

Run the executable:

```bash
./poly_calc
```

## Sample Output

```text
Polynomial 1: 3x^3 + 4x^2 + 5
Polynomial 2: 2x^2 + x + 2

Addition:
3x^3 + 6x^2 + x + 7

Subtraction:
3x^3 + 2x^2 - x + 3

Multiplication:
6x^5 + 11x^4 + 6x^3 + 18x^2 + 5x + 10

Evaluation at x = 2:
P1(2) = 45
P2(2) = 12
```

## Technologies Used

- Programming Language: C
- Data Structure: Singly Linked List
- Compiler: GCC
- Libraries: stdio.h, stdlib.h, math.h

## Author

Yeturu Saranya
