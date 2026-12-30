# 🧮 Polynomial Arithmetic Calculator in C

<p align="center">
  <b>A Menu-Driven Polynomial Calculator Using Singly Linked Lists</b>
  <br>
  Perform polynomial addition, subtraction, multiplication, and evaluation using C programming.
</p>

---

## 📌 About the Project

The **Polynomial Arithmetic Calculator** is a menu-driven C application developed using a **Singly Linked List** to represent and manipulate polynomials.

Each polynomial is stored as a collection of nodes containing a coefficient, exponent, and pointer to the next node. The program uses dynamic memory allocation to create and manage polynomial terms.

It supports arithmetic operations, handles repeated exponents, and allows polynomial expressions to be evaluated for a given value of `x`.

## ✨ Key Features

- 🔹 **Dynamic Memory Allocation** – Creates polynomial nodes dynamically using `malloc()`.
- 🔹 **Ordered Insertion** – Maintains terms in descending order of exponents.
- 🔹 **Duplicate Term Handling** – Combines coefficients of terms with the same exponent.
- 🔹 **Zero Coefficient Handling** – Ignores terms with zero coefficients.
- 🔹 **Negative Exponents** – Supports terms with negative exponents.
- 🔹 **Polynomial Addition** – Adds two polynomial expressions.
- 🔹 **Polynomial Subtraction** – Calculates the difference between two polynomials.
- 🔹 **Polynomial Multiplication** – Performs multiplication of polynomial terms.
- 🔹 **Polynomial Evaluation** – Calculates the value of a polynomial for a given `x`.
- 🔹 **Operation Evaluation** – Evaluates the result of addition, subtraction, or multiplication at a given `x`.

## 🛠️ Technologies & Concepts

| Category | Used |
|---|---|
| Language | C |
| Data Structure | Singly Linked List |
| Memory Management | Dynamic Memory Allocation |
| Concepts | Structures, Pointers, Linked List Traversal |
| Compiler | GCC |
| Libraries | `stdio.h`, `stdlib.h`, `math.h` |

## 🔗 Data Structure Representation

A Singly Linked List is used to store each polynomial term.

### Node Structure

```c
typedef struct polynomial
{
    int coeff;
    int exp;
    struct polynomial *next;
} poly;
```

Each node contains:

- `coeff` – Coefficient of the polynomial term.
- `exp` – Exponent of the polynomial term.
- `next` – Pointer to the next node.

### Example

Polynomial:

`P(x) = 5x³ + 4x² + 2`

Linked List Representation:

```text
+-------+-----+------+
|   5   |  3  |  o---|---->
+-------+-----+------+
                       |
                       v
+-------+-----+------+
|   4   |  2  |  o---|---->
+-------+-----+------+
                       |
                       v
+-------+-----+------+
|   2   |  0  | NULL |
+-------+-----+------+
```

## 🎯 Application Menu

The program provides a simple menu-driven interface.

```text
*******MENU*********
1. Addition
2. Subtraction
3. Multiplication
4. Evaluation
5. Polynomial Evaluation
6. EXIT
```

### 📖 Operations Explained

**1. Addition**

Adds two polynomials by comparing their exponents and combining coefficients of matching powers.

**2. Subtraction**

Subtracts the second polynomial from the first and combines terms having the same exponent.

**3. Multiplication**

Multiplies the terms of two polynomials and combines terms with matching resulting exponents.

**4. Evaluation**

Accepts a polynomial and a value of `x`, then calculates its numerical result.

**5. Polynomial Evaluation**

Provides an additional menu to evaluate the addition, subtraction, or multiplication of two polynomials at a given value of `x`.

**6. Exit**

Terminates the application.

## 💻 Sample Execution

### Polynomial Addition

**Input Polynomials:**

```text
POLYNOMIAL 1:
x^9+5x^3+4x^1+x^-1

POLYNOMIAL 2:
9x^4+3x^3
```

**Output:**

```text
POLYNOMIAL ADDITION:
x^9+9x^4+8x^3+4x^1+x^-1
```

### Polynomial Subtraction

```text
POLYNOMIAL 1:
-x^2+5

POLYNOMIAL 2:
3x^4
```

**Output:**

```text
POLYNOMIAL SUBTRACTION:
-3x^4-1x^2+5x^0
```

### Polynomial Evaluation

**Input:**

```text
Polynomial:
4x^2+3x^1+3x^-1

Enter the x value:
2
```

**Calculation:**

```text
4(2)^2+3(2)^1+3(2)^-1
```

**Output:**

```text
Result is 23
```

## ⚙️ How to Run

Follow these steps to compile and execute the project.

### Step 1: Download the Project

Download all the project files, including:

- All `.c` source files
- All `.h` header files
- `Makefile`

Place all these files inside a single folder.

### Step 2: Navigate to the Project Directory

Open the terminal and move into the project folder:

```bash
cd mini_1
```

### Step 3: Compile Using Makefile

Run the following command:

```bash
make
```

The Makefile automatically compiles all the required source files and generates a single executable named:

```text
mini_
```

### Step 4: Execute the Program

Run the generated executable:

```bash
./mini_
```

### Step 5: Clean Generated Files (Optional)

To remove the generated object files and executable, run:

```bash
make clean
```

**Note:** Make sure all source files, header files, and the Makefile are present in the same project folder before running the `make` command.## 🧠 Memory Management

Memory is allocated dynamically for polynomial nodes.

- `malloc()` – Allocates memory for new nodes.
- `free()` – Releases allocated memory after operations.

Proper memory management helps prevent memory leaks.

## 📚 Concepts Learned

Through this project, I gained practical understanding of:

- Singly Linked List implementation.
- Structures and pointers in C.
- Dynamic memory allocation.
- Insertion and traversal of linked lists.
- Polynomial arithmetic operations.
- Handling duplicate terms and negative exponents.
- Memory deallocation.

## 🏁 Conclusion

The Polynomial Arithmetic Calculator demonstrates how a mathematical problem can be implemented using dynamic data structures in C.

By using Singly Linked Lists, the application efficiently represents polynomial terms and performs different arithmetic operations through a menu-driven interface.

---

<p align="center">
  <b>Developed by Yeturu Saranya</b>
  <br>
  <i>Learning Data Structures Through Practical Implementation 💻</i>
</p>
