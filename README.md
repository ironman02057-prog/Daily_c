# C Programming Mastery: 250+ Hands-On Programs

[![Language](https://img.shields.io/badge/Language-C99%20%2F%20C11-00599C.svg?logo=c)](https://en.wikipedia.org/wiki/C_(programming_language))
[![Programs](https://img.shields.io/badge/Programs-252%20Verified-brightgreen.svg)]()
[![Compiler](https://img.shields.io/badge/Compiler-GCC%20%2F%20Clang%20%2F%20MSVC-blue.svg)]()
[![License](https://img.shields.io/badge/License-MIT-yellow.svg)](LICENSE)

A curated, comprehensive, and production-grade collection of **252 standalone, compilable C programs**. Designed as the ultimate hands-on curriculum from complete beginner fundamentals to high-performance systems programming, data structures, dynamic programming algorithms, and real-world software architecture.

---

## Table of Contents
1. [Project Overview](#project-overview)
2. [Repository Structure](#repository-structure)
3. [Getting Started & Compilation](#getting-started--compilation)
4. [Structured Learning Path](#structured-learning-path)
5. [Complete Program Catalog (252 Programs)](#complete-program-catalog-252-programs)
   - [01 Basics (Programs 1–35)](#01-basics)
   - [02 Control Flow (Programs 36–70)](#02-control-flow)
   - [03 Functions and Arrays (Programs 71–105)](#03-functions-and-arrays)
   - [04 Pointers and Memory (Programs 106–140)](#04-pointers-and-memory)
   - [05 Data Structures (Programs 141–175)](#05-data-structures)
   - [06 Algorithms (Programs 176–210)](#06-algorithms)
   - [07 File I/O (Programs 211–235)](#07-file-io)
   - [Projects & Milestone Systems (Programs 236–252)](#projects--milestone-systems)
6. [Contribution & License](#contribution--license)

---

## Project Overview

Mastering C requires writing, compiling, and dissecting actual code. This repository bridges the gap between theoretical syntax and practical application by providing:

- **252 Standalone Programs**: Every single file has a complete `main()` entry point with zero external third-party dependencies.
- **Unified Header Standards**: Every file includes program metadata, title, detailed description, concepts covered, and compilation instructions right at the top.
- **Strict Standard C (C99+)**: Clean, portable, memory-leak-free, and compiler-warning-free code tested against modern GCC toolchains.
- **Practical Depth**: Covers low-level bit manipulation, manual memory management, custom allocators, classic data structures, advanced graph/dynamic programming algorithms, and full terminal applications.

---

## Repository Structure

```
C-Programming-Mastery-250/
├── 01_Basics/                  # Variables, types, operators, ASCII, bitwise arithmetic
├── 02_Control_Flow/            # Branching, switch statements, loops, number theory, patterns
├── 03_Functions_and_Arrays/    # Recursion, multi-dimensional matrices, strings, tokenizers
├── 04_Pointers_and_Memory/     # Pointer arithmetic, double pointers, dynamic allocators, structs
├── 05_Data_Structures/         # Linked lists, stacks, queues, BST, AVL trees, tries, heaps, graphs
├── 06_Algorithms/              # Sorting, searching, Kadane, Dijkstra, DP, backtracking, KMP
├── 07_File_IO/                 # Text & binary streams, random access, encryption, log rotation
├── Projects/                   # Calculators, student databases, games, VMs, and storage engines
├── .gitignore                  # Excludes binaries, object files, and IDE metadata
└── README.md                   # Full documentation and cross-referenced index
```

---

## Getting Started & Compilation

### Prerequisites
You need a standard C compiler such as **GCC**, **Clang**, or **MSVC**.

Check your installation:
```bash
gcc --version
```

### Compiling a Program
Compile any program with C99 standard flags and the math library link flag (`-lm`):
```bash
# Compilation syntax
gcc -std=c99 -Wall -Wextra -o program_name path/to/program.c -lm

# Example: Run Hello World
gcc -std=c99 -o hello 01_Basics/001_hello_world.c
./hello

# Example: Run Binary Search Tree
gcc -std=c99 -o bst 05_Data_Structures/135_binary_search_tree_basic.c
./bst

# Example: Run Mini Virtual Machine
gcc -std=c99 -o vm Projects/250_mini_virtual_machine.c
./vm
```

---

## Structured Learning Path

| Level | Focus Modules | Target Proficiency |
|---|---|---|
| **Level 1: Absolute Beginner** | `01_Basics` & `02_Control_Flow` | Master C syntax, numeric types, format specifiers, conditionals, loops, and math operations. |
| **Level 2: Intermediate Programmer** | `03_Functions_and_Arrays` & `07_File_IO` | Learn modular function design, recursion, multi-dimensional matrices, string algorithms, and persistent file I/O. |
| **Level 3: Systems Programmer** | `04_Pointers_and_Memory` | Deep dive into pointer arithmetic, function callbacks, heap memory (`malloc`/`free`), structure alignment, and custom memory allocators. |
| **Level 4: Computer Science Core** | `05_Data_Structures` & `06_Algorithms` | Implement linked lists, trees, graphs, heaps, sorting algorithms, shortest paths, and dynamic programming. |
| **Level 5: Software Architect** | `Projects/` | Build complete end-to-end applications: CLI calculators, database engines, games, tokenizers, and bytecode virtual machines. |

---

## Complete Program Catalog (252 Programs)


### 01 Basics

| # | Program Title | File Link | Concepts Covered | Description |
|---|---|---|---|---|
| 001 | **Hello World** | [`001_hello_world.c`](01_Basics/001_hello_world.c) | `Basic Syntax, Standard I/O, main function` | Prints the classic 'Hello, World!' greeting to standard output. |
| 002 | **Fundamental Data Types** | [`002_data_types.c`](01_Basics/002_data_types.c) | `int, float, double, char, printf format specifiers` | Demonstrates declaration, initialization, and format specifiers of primitive types. |
| 003 | **Size of Fundamental Types** | [`003_sizeof_types.c`](01_Basics/003_sizeof_types.c) | `sizeof operator, size_t, memory footprint` | Outputs byte sizes of fundamental data types using the sizeof operator. |
| 004 | **Arithmetic Operators** | [`004_arithmetic_operators.c`](01_Basics/004_arithmetic_operators.c) | `Arithmetic operations, integer vs floating-point division` | Demonstrates addition, subtraction, multiplication, division, and modulo. |
| 005 | **Relational Operators** | [`005_relational_operators.c`](01_Basics/005_relational_operators.c) | `Comparison operators, boolean evaluation in C` | Compares two numeric values using relational operators. |
| 006 | **Logical Operators** | [`006_logical_operators.c`](01_Basics/006_logical_operators.c) | `&&, ||, !, Short-circuit evaluation` | Illustrates logical AND, OR, and NOT operations. |
| 007 | **Bitwise Operators** | [`007_bitwise_operators.c`](01_Basics/007_bitwise_operators.c) | `&, |, ^, ~, <<, >>, Binary manipulation` | Performs bitwise AND, OR, XOR, NOT, and bit shifts. |
| 008 | **Constants and Preprocessor Macros** | [`008_constants_and_macros.c`](01_Basics/008_constants_and_macros.c) | `const, #define macros, Macro with parameters` | Shows definition and usage of const qualifiers and #define macros. |
| 009 | **Type Casting** | [`009_type_casting.c`](01_Basics/009_type_casting.c) | `Explicit casting, Implicit promotion, Precision loss` | Demonstrates implicit conversion and explicit casting between numeric types. |
| 010 | **Standard Input and Output Formatting** | [`010_input_output.c`](01_Basics/010_input_output.c) | `scanf, printf formatting, field width, precision` | Demonstrates formatted I/O using scanf and printf with field widths. |
| 011 | **Swap Two Variables (Temporary Variable)** | [`011_swap_with_temp.c`](01_Basics/011_swap_with_temp.c) | `Variables, Value assignment, Swapping logic` | Swaps two integer values using an intermediate variable. |
| 012 | **Swap Two Variables (Without Temp)** | [`012_swap_without_temp.c`](01_Basics/012_swap_without_temp.c) | `Arithmetic trick, Variable exchange` | Swaps two integers using arithmetic addition and subtraction. |
| 013 | **ASCII Value Display** | [`013_ascii_values.c`](01_Basics/013_ascii_values.c) | `ASCII mapping, char to int conversion` | Prints character literals alongside their integer ASCII codes. |
| 014 | **Temperature Conversion** | [`014_fahrenheit_celsius.c`](01_Basics/014_fahrenheit_celsius.c) | `Formula calculation, floating-point precision` | Converts temperature between Fahrenheit and Celsius. |
| 015 | **Simple and Compound Interest Calculation** | [`015_simple_and_compound_interest.c`](01_Basics/015_simple_and_compound_interest.c) | `Financial formulas, pow function, math.h` | Computes simple and compound interest for given principal, rate, and time. |
| 016 | **Area and Perimeter of Rectangle** | [`016_area_perimeter_rectangle.c`](01_Basics/016_area_perimeter_rectangle.c) | `Basic geometry, arithmetic expressions` | Calculates area and perimeter of a 2D rectangle. |
| 017 | **Circle Area and Circumference** | [`017_circle_metrics.c`](01_Basics/017_circle_metrics.c) | `Geometry, constants, precision printing` | Calculates circle area, diameter, and circumference from radius. |
| 018 | **Enumerations in C** | [`018_enum_demo.c`](01_Basics/018_enum_demo.c) | `enum keyword, named integer constants, switch context` | Demonstrates declaring and assigning enum values. |
| 019 | **Type Aliases with typedef** | [`019_typedef_usage.c`](01_Basics/019_typedef_usage.c) | `typedef, readability, abstraction` | Defines clear type aliases for primitive types and structs. |
| 020 | **Conditional Ternary Operator** | [`020_ternary_operator.c`](01_Basics/020_ternary_operator.c) | `Ternary operator, concise conditionals` | Evaluates inline conditional expressions using ? : operator. |
| 021 | **Compound Assignment Operators** | [`021_compound_assignment.c`](01_Basics/021_compound_assignment.c) | `Assignment operators, shorthand notation` | Demonstrates +=, -=, *=, /=, and %= |
| 022 | **Prefix vs Postfix Increment/Decrement** | [`022_pre_post_increment.c`](01_Basics/022_pre_post_increment.c) | `Pre-increment, Post-increment, Side effects` | Highlights the behavioral difference between ++x and x++. |
| 023 | **Character Case Conversion with Math** | [`023_char_case_converter.c`](01_Basics/023_char_case_converter.c) | `ASCII arithmetic, Character encoding` | Converts between uppercase and lowercase letters without ctype.h. |
| 024 | **Standard Type Limits** | [`024_limits_demo.c`](01_Basics/024_limits_demo.c) | `limits.h, INT_MAX, INT_MIN, overflow avoidance` | Inspects integer and floating-point boundary limits via limits.h. |
| 025 | **Escape Sequences** | [`025_escape_sequences.c`](01_Basics/025_escape_sequences.c) | `Escape characters, string formatting, special control characters` | Demonstrates common escape sequences like newline, tab, alert, and quotes. |
| 026 | **Time Unit Converter** | [`026_hours_to_minutes.c`](01_Basics/026_hours_to_minutes.c) | `Integer division, modulo arithmetic, time conversion` | Converts total seconds into hours, minutes, and seconds. |
| 027 | **Number Representation Formats** | [`027_number_system_formats.c`](01_Basics/027_number_system_formats.c) | `%d, %o, %x, %X format specifiers` | Displays integer values in decimal, octal, and hexadecimal format specifiers. |
| 028 | **Gross Salary Calculator** | [`028_gross_salary_calc.c`](01_Basics/028_gross_salary_calc.c) | `Financial calculation, percentages, floating-point arithmetic` | Computes basic pay, allowances (HRA, DA), and deductions to obtain gross salary. |
| 029 | **Evaluate Polynomial Expression** | [`029_evaluate_polynomial.c`](01_Basics/029_evaluate_polynomial.c) | `Polynomial evaluation, arithmetic precedence` | Computes the value of a cubic polynomial at a specific x. |
| 030 | **Boolean Types in C99** | [`030_boolean_stdbool.c`](01_Basics/030_boolean_stdbool.c) | `stdbool.h, bool, true, false` | Uses stdbool.h for boolean flags and conditional toggles. |
| 211 | **Octal and Hexadecimal Conversions** | [`211_octal_hex_conversion.c`](01_Basics/211_octal_hex_conversion.c) | `Octal, hexadecimal, printf specifiers, base conversion` | Demonstrates numeric base conversion prints and bit-packing representations. |
| 212 | **Sphere Volume and Surface Area** | [`212_sphere_volume_surface.c`](01_Basics/212_sphere_volume_surface.c) | `3D Geometry, math formulas, sphere volume` | Computes 3D sphere geometric metrics given radius. |
| 213 | **Check Power of Two via Bitwise Trick** | [`213_bitwise_power_of_two.c`](01_Basics/213_bitwise_power_of_two.c) | `Bitwise AND, power of two, bit hacks` | Determines if an integer is a power of 2 using (n & (n - 1)) == 0. |
| 214 | **Brian Kernighan's Bit Counting Algorithm** | [`214_count_set_bits.c`](01_Basics/214_count_set_bits.c) | `Bit manipulation, Kernighan algorithm, Hamming weight` | Counts the number of set bits (1s) in an integer in O(set bits). |
| 215 | **Swap Byte Nibbles** | [`215_swap_nibbles.c`](01_Basics/215_swap_nibbles.c) | `Bit shift, bitmasking, nibble exchange` | Swaps high and low 4-bit nibbles of an 8-bit unsigned char. |

### 02 Control Flow

| # | Program Title | File Link | Concepts Covered | Description |
|---|---|---|---|---|
| 031 | **Even or Odd Checker** | [`031_if_else_even_odd.c`](02_Control_Flow/031_if_else_even_odd.c) | `if-else, modulo operator, branching` | Checks if a given integer is even or odd using if-else and modulo operator. |
| 032 | **Largest of Three Numbers** | [`032_largest_of_three.c`](02_Control_Flow/032_largest_of_three.c) | `Nested if, comparison logic, maximum finding` | Finds the maximum among three numbers using nested if-else statements. |
| 033 | **Leap Year Validator** | [`033_leap_year.c`](02_Control_Flow/033_leap_year.c) | `Logical operators, leap year conditions, branching` | Determines whether a given year is a leap year based on Gregorian rules. |
| 034 | **Student Grade Classifier** | [`034_grade_calculator.c`](02_Control_Flow/034_grade_calculator.c) | `else-if ladder, range checks, grading system` | Classifies marks into academic letter grades using else-if ladder. |
| 035 | **Simple Calculator using Switch Case** | [`035_switch_calculator.c`](02_Control_Flow/035_switch_calculator.c) | `switch-case, break statement, operator dispatch` | Executes basic arithmetic (+, -, *, /) using switch-case dispatch. |
| 036 | **Day of Week using Switch** | [`036_day_of_week_switch.c`](02_Control_Flow/036_day_of_week_switch.c) | `switch statement, fallthrough handling, default label` | Maps day number (1-7) to weekday name using switch-case. |
| 037 | **Vowel or Consonant Checker** | [`037_vowel_or_consonant.c`](02_Control_Flow/037_vowel_or_consonant.c) | `switch-case multiple labels, character classification` | Determines if an alphabet character is vowel or consonant. |
| 038 | **Counting with While Loop** | [`038_while_loop_counter.c`](02_Control_Flow/038_while_loop_counter.c) | `while loop, accumulator variable, loop termination` | Prints numbers from 1 to 10 and computes their total using while loop. |
| 039 | **Do-While Loop Execution Guarantee** | [`039_do_while_demo.c`](02_Control_Flow/039_do_while_demo.c) | `do-while loop, post-condition check` | Demonstrates do-while loop executing at least once even when condition is false. |
| 040 | **Multiplication Table Generator** | [`040_multiplication_table.c`](02_Control_Flow/040_multiplication_table.c) | `for loop, formatted table output` | Generates a formatted multiplication table for a chosen integer using a for loop. |
| 041 | **Iterative Factorial Calculation** | [`041_factorial_iterative.c`](02_Control_Flow/041_factorial_iterative.c) | `Factorial, loops, unsigned long long, overflow check` | Calculates n! using an iterative for loop with 64-bit integer. |
| 042 | **Fibonacci Series Iterative** | [`042_fibonacci_iterative.c`](02_Control_Flow/042_fibonacci_iterative.c) | `Fibonacci sequence, loop updates, state tracking` | Generates the first N terms of the Fibonacci sequence using iterative updates. |
| 043 | **Sum of Digits of an Integer** | [`043_sum_of_digits.c`](02_Control_Flow/043_sum_of_digits.c) | `Modulo 10 extraction, integer division, digit manipulation` | Extracts each digit of a number using modulo and division to compute sum. |
| 044 | **Reverse an Integer** | [`044_reverse_number.c`](02_Control_Flow/044_reverse_number.c) | `Digit extraction, mathematical reversal, loops` | Reverses the digits of an integer mathematically. |
| 045 | **Palindrome Number Checker** | [`045_palindrome_number.c`](02_Control_Flow/045_palindrome_number.c) | `Palindrome logic, loops, digit manipulation` | Checks if a number is identical when its digits are reversed. |
| 046 | **Prime Number Validator** | [`046_prime_number_check.c`](02_Control_Flow/046_prime_number_check.c) | `Primality test, loop optimization, break statement` | Checks whether a number is prime using square root optimization. |
| 047 | **Armstrong Number Checker** | [`047_armstrong_number.c`](02_Control_Flow/047_armstrong_number.c) | `Armstrong numbers, pow function, digit count` | Checks if an N-digit number equals the sum of its digits raised to power N. |
| 048 | **GCD and LCM Calculator** | [`048_gcd_lcm.c`](02_Control_Flow/048_gcd_lcm.c) | `Euclidean algorithm, GCD, LCM` | Computes Greatest Common Divisor via Euclidean algorithm and LCM via formula. |
| 049 | **Star Pyramid Pattern** | [`049_patterns_star_pyramid.c`](02_Control_Flow/049_patterns_star_pyramid.c) | `Nested loops, pyramid formatting, space alignment` | Prints a centered star pyramid using nested loops. |
| 050 | **Floyd's Triangle Pattern** | [`050_patterns_floyd_triangle.c`](02_Control_Flow/050_patterns_floyd_triangle.c) | `Nested loops, running counter, triangle formatting` | Prints Floyd's triangle of consecutive numbers. |
| 051 | **Pascal's Triangle Pattern** | [`051_patterns_pascal_triangle.c`](02_Control_Flow/051_patterns_pascal_triangle.c) | `Combinatorics, binomial coefficient, nested loops` | Prints Pascal's Triangle using binomial coefficient calculations. |
| 052 | **Break and Continue Demonstration** | [`052_break_and_continue.c`](02_Control_Flow/052_break_and_continue.c) | `break, continue, loop control statements` | Demonstrates skipping odd iterations with continue and early exit with break. |
| 053 | **Goto Statement Usage** | [`053_goto_statement.c`](02_Control_Flow/053_goto_statement.c) | `goto, labels, error handling / cleanup idiom` | Illustrates goto statement for clean multi-loop breakout. |
| 054 | **Perfect Number Checker** | [`054_perfect_number.c`](02_Control_Flow/054_perfect_number.c) | `Divisors, loops, perfect numbers` | Determines if a number equals the sum of its proper positive divisors. |
| 055 | **Strong Number (Krishnamurthy Number) Checker** | [`055_strong_number.c`](02_Control_Flow/055_strong_number.c) | `Digit factorials, strong numbers, while loop` | Checks if sum of factorials of digits equals the original number. |
| 056 | **Collatz Conjecture Simulation** | [`056_collatz_conjecture.c`](02_Control_Flow/056_collatz_conjecture.c) | `Collatz sequence, while loop, step count` | Computes the 3n + 1 trajectory for an initial integer until reaching 1. |
| 057 | **Hollow Rectangle Star Pattern** | [`057_hollow_rectangle_pattern.c`](02_Control_Flow/057_hollow_rectangle_pattern.c) | `Nested loops, boundary condition logic` | Prints a hollow rectangle outline of stars. |
| 058 | **Diamond Star Pattern** | [`058_diamond_pattern.c`](02_Control_Flow/058_diamond_pattern.c) | `Symmetric loops, diamond star pattern` | Generates an upper and lower symmetric diamond pattern of stars. |
| 059 | **Roots of a Quadratic Equation** | [`059_quadratic_roots.c`](02_Control_Flow/059_quadratic_roots.c) | `Discriminant, sqrt, complex roots, branching` | Computes real, equal, or complex roots of ax^2 + bx + c = 0. |
| 060 | **ATM Menu System Simulation** | [`060_atm_menu_simulation.c`](02_Control_Flow/060_atm_menu_simulation.c) | `Menu loop, switch case, state tracking, break` | Simulates a multi-choice interactive ATM banking transaction session. |
| 216 | **Magic Number Checker** | [`216_check_magic_number.c`](02_Control_Flow/216_check_magic_number.c) | `Magic number, nested digit reduction, loops` | Checks if recursive sum of digits eventually equals 1. |
| 217 | **Harshad (Niven) Number Checker** | [`217_harshad_niven_number.c`](02_Control_Flow/217_harshad_niven_number.c) | `Modulo arithmetic, digit sum, divisibility` | Checks if a number is divisible by the sum of its digits. |
| 218 | **Automorphic Number Checker** | [`218_automorphic_number.c`](02_Control_Flow/218_automorphic_number.c) | `Number theory, square modulo check, automorphic numbers` | Checks if a number's square ends in the number itself (e.g. 25^2 = 625). |
| 219 | **Hollow Star Pyramid Pattern** | [`219_hollow_pyramid_star.c`](02_Control_Flow/219_hollow_pyramid_star.c) | `Pattern generation, nested loops, conditional spaces` | Prints a centered star pyramid with hollow interior. |
| 220 | **Binary to Decimal Number Converter** | [`220_binary_to_decimal_converter.c`](02_Control_Flow/220_binary_to_decimal_converter.c) | `Base conversion, powers of 2, loops` | Converts a binary representation integer to standard base-10 decimal. |

### 03 Functions and Arrays

| # | Program Title | File Link | Concepts Covered | Description |
|---|---|---|---|---|
| 061 | **Function Declaration and Definition** | [`061_function_basics.c`](03_Functions_and_Arrays/061_function_basics.c) | `Function prototypes, parameters, return values` | Demonstrates declaring, defining, and invoking modular C functions. |
| 062 | **Call by Value Demonstration** | [`062_call_by_value.c`](03_Functions_and_Arrays/062_call_by_value.c) | `Call by value, local variable scope, stack frame` | Proves that changes to parameters in call-by-value do not affect original caller variables. |
| 063 | **Call by Reference (Using Pointers)** | [`063_call_by_reference.c`](03_Functions_and_Arrays/063_call_by_reference.c) | `Call by reference, pointers as arguments, dereferencing` | Modifies caller variables via pointer parameters. |
| 064 | **Recursive Factorial** | [`064_recursion_factorial.c`](03_Functions_and_Arrays/064_recursion_factorial.c) | `Recursion, base case, stack unwinding` | Calculates n! using recursion with base case. |
| 065 | **Recursive Fibonacci** | [`065_recursion_fibonacci.c`](03_Functions_and_Arrays/065_recursion_fibonacci.c) | `Recursion, multiple recursive calls, tree recursion` | Computes the nth Fibonacci number using recursion. |
| 066 | **Tower of Hanoi Solver** | [`066_tower_of_hanoi.c`](03_Functions_and_Arrays/066_tower_of_hanoi.c) | `Divide and conquer, recursion, problem decomposition` | Solves the classic Tower of Hanoi puzzle using recursion. |
| 067 | **Storage Classes in C** | [`067_storage_classes.c`](03_Functions_and_Arrays/067_storage_classes.c) | `auto, static, register, variable lifetime and scope` | Demonstrates auto, register, static, and extern storage classes. |
| 068 | **C99 Inline Functions** | [`068_inline_functions.c`](03_Functions_and_Arrays/068_inline_functions.c) | `inline keyword, compiler optimization, C99 functions` | Demonstrates inline functions for eliminating function call overhead. |
| 069 | **Variadic Functions (stdarg.h)** | [`069_variable_arguments.c`](03_Functions_and_Arrays/069_variable_arguments.c) | `stdarg.h, va_list, va_start, va_arg, va_end` | Implements a custom function that accepts variable count of arguments. |
| 070 | **Array Min and Max Element** | [`070_array_min_max.c`](03_Functions_and_Arrays/070_array_min_max.c) | `1D Arrays, linear scan, min/max finding` | Finds minimum and maximum values in a 1D array. |
| 071 | **Array Sum and Average** | [`071_array_sum_average.c`](03_Functions_and_Arrays/071_array_sum_average.c) | `Arrays, accumulator, floating-point average` | Calculates the total sum and arithmetic average of array elements. |
| 072 | **Reverse an Array In-Place** | [`072_array_reverse.c`](03_Functions_and_Arrays/072_array_reverse.c) | `In-place reversal, two-pointer approach, array indexing` | Reverses elements of a 1D array in-place using two-pointer swap. |
| 073 | **Second Largest Element in Array** | [`073_second_largest_element.c`](03_Functions_and_Arrays/073_second_largest_element.c) | `Single-pass traversal, conditional tracking, array logic` | Identifies the second largest distinct number in an array in single pass. |
| 074 | **Remove Duplicates from Sorted Array** | [`074_remove_duplicates_sorted.c`](03_Functions_and_Arrays/074_remove_duplicates_sorted.c) | `Sorted array compaction, two pointers, in-place update` | Removes duplicate entries from a sorted array in-place. |
| 075 | **Merge Two Sorted Arrays** | [`075_merge_sorted_arrays.c`](03_Functions_and_Arrays/075_merge_sorted_arrays.c) | `Merge algorithm, two pointers, sorted arrays` | Combines two sorted arrays into a single unified sorted array. |
| 076 | **Frequency of Each Element in Array** | [`076_frequency_of_elements.c`](03_Functions_and_Arrays/076_frequency_of_elements.c) | `Frequency count, visited tracking array` | Counts frequency occurrences of each element in an array. |
| 077 | **2D Matrix Addition** | [`077_matrix_addition.c`](03_Functions_and_Arrays/077_matrix_addition.c) | `2D arrays, matrix arithmetic, nested loops` | Adds two 2D matrices element by element. |
| 078 | **2D Matrix Multiplication** | [`078_matrix_multiplication.c`](03_Functions_and_Arrays/078_matrix_multiplication.c) | `Matrix product, nested 3-level loops, dot product` | Multiplies two compatible matrices (A x B). |
| 079 | **2D Matrix Transpose** | [`079_matrix_transpose.c`](03_Functions_and_Arrays/079_matrix_transpose.c) | `Row-column swap, 2D arrays` | Computes the transpose of an M x N matrix. |
| 080 | **Diagonal Sums of Square Matrix** | [`080_matrix_diagonal_sum.c`](03_Functions_and_Arrays/080_matrix_diagonal_sum.c) | `Square matrix, primary diagonal, anti-diagonal` | Computes primary and secondary diagonal sums of an N x N matrix. |
| 081 | **Manual String Length Calculation** | [`081_string_length_manual.c`](03_Functions_and_Arrays/081_string_length_manual.c) | `Null terminator '\0', string traversal, pointer iteration` | Finds string length without using strlen() from string.h. |
| 082 | **Manual String Copy Implementation** | [`082_string_copy_manual.c`](03_Functions_and_Arrays/082_string_copy_manual.c) | `String copying, buffer bounds, null terminator copy` | Implements strcpy behavior without using standard string.h. |
| 083 | **Manual String Concatenation** | [`083_string_concat_manual.c`](03_Functions_and_Arrays/083_string_concat_manual.c) | `String concatenation, buffer appending, string operations` | Appends source string to destination buffer without using strcat(). |
| 084 | **Manual String Comparison** | [`084_string_compare_manual.c`](03_Functions_and_Arrays/084_string_compare_manual.c) | `Lexicographical order, ASCII comparison, strcmp logic` | Compares two strings lexicographically like strcmp(). |
| 085 | **String Reversal In-Place** | [`085_string_reverse.c`](03_Functions_and_Arrays/085_string_reverse.c) | `In-place string reversal, two pointers` | Reverses characters of a mutable string buffer in-place. |
| 086 | **String Palindrome Checker** | [`086_string_palindrome.c`](03_Functions_and_Arrays/086_string_palindrome.c) | `String palindrome, two-pointer check, case handling` | Verifies if a given string reads the same forwards and backwards. |
| 087 | **Count Vowels, Consonants, Digits, and Spaces** | [`087_count_vowels_consonants.c`](03_Functions_and_Arrays/087_count_vowels_consonants.c) | `Character classification, ctype.h, frequency counts` | Analyzes character distribution inside a text string. |
| 088 | **Valid Anagram Checker** | [`088_anagram_checker.c`](03_Functions_and_Arrays/088_anagram_checker.c) | `Anagram logic, frequency hash array, ASCII indexing` | Determines if two strings are valid anagrams using frequency arrays. |
| 089 | **Array Rotation by K Positions** | [`089_rotate_array_k_steps.c`](03_Functions_and_Arrays/089_rotate_array_k_steps.c) | `Array rotation, modulo arithmetic, reversal algorithm` | Rotates a 1D array to the right by K positions using the reversal algorithm. |
| 090 | **String Tokenization with strtok** | [`090_split_string_tokens.c`](03_Functions_and_Arrays/090_split_string_tokens.c) | `strtok, string parsing, delimiter scanning` | Splits a delimited CSV string into tokens using standard strtok. |
| 221 | **Find Missing Number in Sequence 1 to N** | [`221_find_missing_number.c`](03_Functions_and_Arrays/221_find_missing_number.c) | `Gauss summation formula, array scan, arithmetic series` | Identifies missing sequence number in O(N) using arithmetic series sum formula. |
| 222 | **Boyer-Moore Majority Voting Algorithm** | [`222_majority_element_boyer_moore.c`](03_Functions_and_Arrays/222_majority_element_boyer_moore.c) | `Boyer-Moore voting algorithm, majority element, array traversal` | Finds the element appearing more than N/2 times in O(N) time and O(1) space. |
| 223 | **Longest Word Finder in Text** | [`223_longest_word_in_string.c`](03_Functions_and_Arrays/223_longest_word_in_string.c) | `String parsing, word boundaries, tracking longest slice` | Identifies and extracts the longest word from a sentence string. |
| 224 | **Run-Length Encoding (RLE) String Compression** | [`224_compress_string_rle.c`](03_Functions_and_Arrays/224_compress_string_rle.c) | `Run length encoding, data compression, string construction` | Compresses repeated consecutive characters into character and count. |
| 225 | **Spiral Order Matrix Traversal** | [`225_spiral_matrix_traversal.c`](03_Functions_and_Arrays/225_spiral_matrix_traversal.c) | `2D array boundaries, spiral matrix walk` | Traverses and prints elements of an M x N matrix in clockwise spiral order. |

### 04 Pointers and Memory

| # | Program Title | File Link | Concepts Covered | Description |
|---|---|---|---|---|
| 091 | **Pointer Declaration and Dereferencing** | [`091_pointer_basics.c`](04_Pointers_and_Memory/091_pointer_basics.c) | `Pointers, memory addresses, value inspection` | Demonstrates address-of operator (&) and dereference operator (*). |
| 092 | **Pointer Arithmetic** | [`092_pointer_arithmetic.c`](04_Pointers_and_Memory/092_pointer_arithmetic.c) | `Pointer increment/decrement, pointer subtraction, array stepping` | Illustrates pointer increment, decrement, and difference scaled by data type size. |
| 093 | **Double Pointers (Pointer to Pointer)** | [`093_pointer_to_pointer.c`](04_Pointers_and_Memory/093_pointer_to_pointer.c) | `Double pointer, multi-level indirection` | Demonstrates multiple levels of pointer indirection (int **). |
| 094 | **Array of Pointers** | [`094_array_of_pointers.c`](04_Pointers_and_Memory/094_array_of_pointers.c) | `Array of pointers, string tables, indexing` | Uses an array of character pointers to hold a list of string literals. |
| 095 | **Function Pointers Basic** | [`095_function_pointers_basic.c`](04_Pointers_and_Memory/095_function_pointers_basic.c) | `Function pointer syntax, callback foundation` | Declares and invokes a function pointer to select behavior dynamically. |
| 096 | **Callback Mechanism with Function Pointers** | [`096_function_pointer_callbacks.c`](04_Pointers_and_Memory/096_function_pointer_callbacks.c) | `Callbacks, higher-order functions, functional patterns in C` | Passes function pointers as arguments to create generic filtering/dispatching. |
| 097 | **Generic Printing with Void Pointers** | [`097_void_pointers_generic.c`](04_Pointers_and_Memory/097_void_pointers_generic.c) | `void*, generic pointers, explicit type casting` | Uses void* and type tags to implement generic data handling. |
| 098 | **Dynamic Allocation with malloc and free** | [`098_dynamic_malloc_free.c`](04_Pointers_and_Memory/098_dynamic_malloc_free.c) | `malloc, free, NULL pointer check, heap management` | Allocates heap memory dynamically, writes data, and frees it safely. |
| 099 | **Zero-Initialized Allocation with calloc** | [`099_dynamic_calloc_zero_init.c`](04_Pointers_and_Memory/099_dynamic_calloc_zero_init.c) | `calloc, zero-initialization, heap allocation` | Demonstrates calloc allocating contiguous zero-initialized heap memory. |
| 100 | **Resizing Memory with realloc** | [`100_dynamic_realloc_resize.c`](04_Pointers_and_Memory/100_dynamic_realloc_resize.c) | `realloc, memory expansion, heap resizing` | Expands an allocated array dynamically to accommodate additional items. |
| 101 | **Dynamic 2D Array via Array of Pointers** | [`101_dynamic_2d_array_pointers.c`](04_Pointers_and_Memory/101_dynamic_2d_array_pointers.c) | `Dynamic 2D array, malloc per row, nested free` | Allocates a dynamic 2D grid where each row is individually allocated. |
| 102 | **Contiguous Dynamic 2D Array** | [`102_dynamic_2d_array_contiguous.c`](04_Pointers_and_Memory/102_dynamic_2d_array_contiguous.c) | `Contiguous allocation, pointer flattening, cache locality` | Allocates a contiguous single block of memory indexed as a 2D matrix. |
| 103 | **Memory Leak Prevention Principles** | [`103_memory_leak_prevention.c`](04_Pointers_and_Memory/103_memory_leak_prevention.c) | `Memory leaks, allocation tracking, defensive coding` | Illustrates tracking allocations and proper teardown to avoid leaks. |
| 104 | **Custom Memory Copy (my_memcpy)** | [`104_custom_memcpy.c`](04_Pointers_and_Memory/104_custom_memcpy.c) | `memcpy implementation, byte-level pointer arithmetic, void*` | Implements byte-by-byte memory copying using unsigned char pointers. |
| 105 | **Custom Memory Set (my_memset)** | [`105_custom_memset.c`](04_Pointers_and_Memory/105_custom_memset.c) | `memset implementation, byte initialization` | Fills a block of memory with a specific byte value. |
| 106 | **Overlap-Safe Memory Move (my_memmove)** | [`106_custom_memmove.c`](04_Pointers_and_Memory/106_custom_memmove.c) | `memmove, buffer overlap, forward and backward copy` | Safely copies memory even when source and destination buffers overlap. |
| 107 | **Structures in C** | [`107_struct_basics.c`](04_Pointers_and_Memory/107_struct_basics.c) | `struct keyword, member access, memory layout` | Defines and manipulates a struct using dot operator and assignment. |
| 108 | **Pointers to Structures and Arrow Operator** | [`108_struct_pointers_arrow.c`](04_Pointers_and_Memory/108_struct_pointers_arrow.c) | `Structure pointers, arrow operator ->, pointer indirection` | Accesses struct fields using the arrow operator (->). |
| 109 | **Unions in C** | [`109_unions_demo.c`](04_Pointers_and_Memory/109_unions_demo.c) | `union, shared memory, member overwriting` | Demonstrates shared memory storage with union types. |
| 110 | **Bit-Fields for Memory Compaction** | [`110_bitfields_flags.c`](04_Pointers_and_Memory/110_bitfields_flags.c) | `bit-fields, struct packing, flag masks` | Uses C bit-fields to pack status flags into a single integer byte. |
| 111 | **Structure Padding and Alignment** | [`111_struct_padding_alignment.c`](04_Pointers_and_Memory/111_struct_padding_alignment.c) | `Struct padding, alignment rules, sizeof struct` | Demonstrates structure member alignment and padding bytes. |
| 112 | **C99 Flexible Array Members** | [`112_flexible_array_members.c`](04_Pointers_and_Memory/112_flexible_array_members.c) | `Flexible array member, C99 structs, dynamic sizing` | Demonstrates declaring a trailing unsized array member inside a struct. |
| 113 | **Const Qualifiers with Pointers** | [`113_pointer_const_qualifiers.c`](04_Pointers_and_Memory/113_pointer_const_qualifiers.c) | `const int*, int *const, const int *const` | Differentiates pointer to const, const pointer, and const pointer to const. |
| 114 | **System Endianness Detection** | [`114_endianness_detection.c`](04_Pointers_and_Memory/114_endianness_detection.c) | `Endianness, byte casting, memory representation` | Detects whether the CPU architecture is Little-Endian or Big-Endian. |
| 115 | **Simple Bump Arena Allocator** | [`115_memory_arena_allocator.c`](04_Pointers_and_Memory/115_memory_arena_allocator.c) | `Arena allocation, memory management, offset bumping` | Implements a fixed-buffer arena allocator for fast scratch allocations. |
| 116 | **Generic Swap Using Void Pointers** | [`116_generic_swap_void_pointers.c`](04_Pointers_and_Memory/116_generic_swap_void_pointers.c) | `Generic swap, void*, memcpy, size_t` | Swaps any two variables of arbitrary type using memory buffers. |
| 117 | **Array Decay to Pointer Demonstration** | [`117_array_decay_to_pointer.c`](04_Pointers_and_Memory/117_array_decay_to_pointer.c) | `Array decay, sizeof parameter vs array, pointers` | Demonstrates how arrays decay into pointers when passed to functions. |
| 118 | **Pointer to an Array (int (*)[N])** | [`118_pointer_to_array_syntax.c`](04_Pointers_and_Memory/118_pointer_to_array_syntax.c) | `Pointer to array syntax, dimension preservation` | Differentiates pointer to an array from array of pointers. |
| 119 | **Function Pointer Dispatch Table** | [`119_function_pointer_table.c`](04_Pointers_and_Memory/119_function_pointer_table.c) | `Jump tables, function pointer arrays, state machines` | Implements an opcode jump table using an array of function pointers. |
| 120 | **Memory Alignment Verification** | [`120_aligned_alloc_demo.c`](04_Pointers_and_Memory/120_aligned_alloc_demo.c) | `Memory alignment, uintptr_t, pointer masking` | Verifies memory address boundaries and alignment constraints. |
| 226 | **Memory Circular Ring Buffer with Pointers** | [`226_circular_buffer_queue.c`](04_Pointers_and_Memory/226_circular_buffer_queue.c) | `Circular buffer, streaming I/O, ring buffer` | Implements a fixed memory ring buffer using head and tail pointers. |
| 227 | **Fast Inverse Square Root Float Bit-Level Trick** | [`227_fast_inverse_sqrt_concept.c`](04_Pointers_and_Memory/227_fast_inverse_sqrt_concept.c) | `Float bit casting, IEEE 754, bitwise hacking` | Demonstrates Quake III float bit-level manipulation concept. |
| 228 | **Memory-Efficient XOR Linked List Concept** | [`228_xor_linked_list_concept.c`](04_Pointers_and_Memory/228_xor_linked_list_concept.c) | `XOR linked list, uintptr_t, bitwise pointer arithmetic` | Demonstrates pointer bitwise XOR address calculation for dual-direction traversal. |
| 229 | **Linux Kernel Intrusive Linked List Concept** | [`229_intrusive_linked_list.c`](04_Pointers_and_Memory/229_intrusive_linked_list.c) | `Intrusive data structure, offsetof macro, container_of pattern` | Demonstrates embedding node links inside payload structures using offsetof. |
| 230 | **Pointer Aliasing and C99 restrict Keyword** | [`230_pointer_aliasing_restrict.c`](04_Pointers_and_Memory/230_pointer_aliasing_restrict.c) | `restrict keyword, pointer aliasing, compiler optimizations` | Illustrates compiler optimization guarantees using the restrict qualifier. |

### 05 Data Structures

| # | Program Title | File Link | Concepts Covered | Description |
|---|---|---|---|---|
| 121 | **Singly Linked List Basic Operations** | [`121_singly_linked_list_basic.c`](05_Data_Structures/121_singly_linked_list_basic.c) | `Singly linked list, dynamic nodes, pointer traversal` | Implements node insertion at head, tail, and list traversal. |
| 122 | **Linked List Insertion and Deletion by Value** | [`122_linked_list_insert_delete.c`](05_Data_Structures/122_linked_list_insert_delete.c) | `Linked list, node deletion, pointer rewiring` | Inserts and deletes specific nodes by value from a singly linked list. |
| 123 | **Reverse Singly Linked List** | [`123_linked_list_reverse.c`](05_Data_Structures/123_linked_list_reverse.c) | `List reversal, three pointers prev/curr/next` | Reverses a singly linked list iteratively in O(N) time and O(1) space. |
| 124 | **Detect Cycle in Linked List (Floyd's Cycle Finding)** | [`124_linked_list_detect_cycle.c`](05_Data_Structures/124_linked_list_detect_cycle.c) | `Floyd's cycle algorithm, slow and fast pointers` | Detects loops in a linked list using slow and fast pointers (Tortoise & Hare). |
| 125 | **Doubly Linked List Implementation** | [`125_doubly_linked_list.c`](05_Data_Structures/125_doubly_linked_list.c) | `Doubly linked list, prev and next pointers, bidirectional traversal` | Implements a doubly linked list supporting forward and backward traversals. |
| 126 | **Circular Linked List** | [`126_circular_linked_list.c`](05_Data_Structures/126_circular_linked_list.c) | `Circular linked list, loop termination condition` | Implements a circularly linked list where the tail points back to head. |
| 127 | **Stack Using Fixed-Size Array** | [`127_stack_array_implementation.c`](05_Data_Structures/127_stack_array_implementation.c) | `Stack, LIFO, push/pop, array buffer` | Implements LIFO stack operations (push, pop, peek, isEmpty, isFull). |
| 128 | **Stack Using Linked List** | [`128_stack_linked_list.c`](05_Data_Structures/128_stack_linked_list.c) | `Stack, dynamic linked list, unbounded capacity` | Implements an unbounded stack data structure using dynamic nodes. |
| 129 | **Balanced Parentheses Checker Using Stack** | [`129_balanced_parentheses_stack.c`](05_Data_Structures/129_balanced_parentheses_stack.c) | `Stack application, bracket matching, string validation` | Validates matched brackets (), [], {} using a character stack. |
| 130 | **Infix to Postfix Expression Converter** | [`130_infix_to_postfix_converter.c`](05_Data_Structures/130_infix_to_postfix_converter.c) | `Shunting-yard algorithm, operator precedence, stack application` | Converts standard infix arithmetic expression to Reverse Polish Notation (RPN). |
| 131 | **Linear Queue using Array** | [`131_queue_array_implementation.c`](05_Data_Structures/131_queue_array_implementation.c) | `Queue, FIFO, enqueue/dequeue` | Implements FIFO linear queue operations (enqueue, dequeue, front). |
| 132 | **Circular Queue Implementation** | [`132_circular_queue.c`](05_Data_Structures/132_circular_queue.c) | `Circular Queue, Ring Buffer, modulo arithmetic indexing` | Implements ring buffer circular queue eliminating false queue full errors. |
| 133 | **Double-Ended Queue (Deque)** | [`133_dequeue_double_ended_queue.c`](05_Data_Structures/133_dequeue_double_ended_queue.c) | `Deque, double-ended queue, flexible buffer` | Implements insertion and removal at both front and back ends. |
| 134 | **Priority Queue Using Min-Heap** | [`134_priority_queue_min_heap.c`](05_Data_Structures/134_priority_queue_min_heap.c) | `Min-Heap, priority queue, sift-up, sift-down` | Implements a priority queue maintaining smallest element at top. |
| 135 | **Binary Search Tree (BST) Creation and Inorder** | [`135_binary_search_tree_basic.c`](05_Data_Structures/135_binary_search_tree_basic.c) | `BST, recursion, inorder traversal` | Creates a BST and traverses it in sorted order using inorder traversal. |
| 136 | **BST Search and Tree Height Calculation** | [`136_bst_search_and_height.c`](05_Data_Structures/136_bst_search_and_height.c) | `BST search, tree height, recursion depth` | Finds key in BST and computes maximum tree depth/height. |
| 137 | **BST Node Deletion** | [`137_bst_deletion.c`](05_Data_Structures/137_bst_deletion.c) | `BST deletion, inorder successor, tree rewiring` | Deletes leaf, single-child, and two-child nodes from a Binary Search Tree. |
| 138 | **Binary Tree Preorder, Inorder, and Postorder** | [`138_tree_traversals_all.c`](05_Data_Structures/138_tree_traversals_all.c) | `Binary Tree, DFS traversals, tree inspection` | Demonstrates Preorder, Inorder, and Postorder recursive traversals. |
| 139 | **Hash Table with Chaining (Separate Chaining)** | [`139_hash_table_chaining.c`](05_Data_Structures/139_hash_table_chaining.c) | `Hash table, separate chaining, collision handling, hash function` | Implements a fixed-bucket hash table with linked list collision resolution. |
| 140 | **Hash Table with Linear Probing** | [`140_hash_table_open_addressing.c`](05_Data_Structures/140_hash_table_open_addressing.c) | `Hash table, linear probing, open addressing` | Implements collision resolution using linear probing in open addressing. |
| 141 | **Graph Representation using Adjacency Matrix** | [`141_graph_adjacency_matrix.c`](05_Data_Structures/141_graph_adjacency_matrix.c) | `Graph theory, adjacency matrix, edge query` | Represents an undirected graph with an N x N boolean/weight matrix. |
| 142 | **Graph Representation using Adjacency List** | [`142_graph_adjacency_list.c`](05_Data_Structures/142_graph_adjacency_list.c) | `Graph theory, adjacency list, memory efficiency` | Represents a sparse graph efficiently with linked lists per vertex. |
| 143 | **Breadth First Search (BFS) Traversal** | [`143_graph_bfs.c`](05_Data_Structures/143_graph_bfs.c) | `BFS, Graph traversal, Queue, Visited array` | Traverses all reachable vertices layer by layer using a FIFO queue. |
| 144 | **Depth First Search (DFS) Traversal** | [`144_graph_dfs.c`](05_Data_Structures/144_graph_dfs.c) | `DFS, recursion, graph exploration` | Traverses a graph by visiting deep nodes first using recursion. |
| 145 | **Trie (Prefix Tree) Implementation** | [`145_trie_prefix_tree.c`](05_Data_Structures/145_trie_prefix_tree.c) | `Trie, prefix tree, string search` | Implements a fast prefix tree for string insertion and search. |
| 146 | **Disjoint Set Union (DSU / Union-Find)** | [`146_disjoint_set_union_find.c`](05_Data_Structures/146_disjoint_set_union_find.c) | `DSU, Union-Find, path compression, connected components` | Implements Union-Find with path compression and rank optimization. |
| 147 | **Dynamic Resizable Array (Vector in C)** | [`147_dynamic_array_vector.c`](05_Data_Structures/147_dynamic_array_vector.c) | `Vector, amortized O(1) growth, dynamic array` | Implements an automatically expanding dynamic array with push/get. |
| 148 | **LRU Cache Concept Simulation** | [`148_lru_cache_simulation.c`](05_Data_Structures/148_lru_cache_simulation.c) | `LRU cache, page replacement, recency eviction` | Simulates a fixed-capacity Least Recently Used (LRU) memory cache. |
| 149 | **Simple Bloom Filter** | [`149_bloom_filter_simple.c`](05_Data_Structures/149_bloom_filter_simple.c) | `Bloom Filter, bit array, probabilistic data structure` | Implements a probabilistic set membership tester using bit array and multiple hashes. |
| 150 | **AVL Tree Left and Right Rotations** | [`150_avl_tree_rotations.c`](05_Data_Structures/150_avl_tree_rotations.c) | `AVL tree, height balancing, rotations` | Demonstrates self-balancing binary search tree rotation primitives. |
| 231 | **Threaded Binary Tree Traversal Concept** | [`231_threaded_binary_tree.c`](05_Data_Structures/231_threaded_binary_tree.c) | `Threaded binary tree, stackless inorder traversal` | Utilizes null leaf pointers to store inorder predecessor/successor threads. |
| 232 | **B-Tree Multiway Search Tree Node Structure** | [`232_b_tree_node_structure.c`](05_Data_Structures/232_b_tree_node_structure.c) | `B-Tree, database indexing, multiway search tree` | Defines and populates multi-key nodes for balanced B-Trees. |
| 233 | **Red-Black Tree Color Invariant Verification** | [`233_red_black_tree_properties.c`](05_Data_Structures/233_red_black_tree_properties.c) | `Red-Black tree, color invariants, self-balancing search tree` | Verifies node coloring constraints of self-balancing Red-Black trees. |
| 234 | **Segment Tree for Range Sum Queries** | [`234_segment_tree_range_sum.c`](05_Data_Structures/234_segment_tree_range_sum.c) | `Segment Tree, range query, divide and conquer tree` | Answers range sum queries in O(log N) and supports logarithmic updates. |
| 235 | **Fenwick Tree (Binary Indexed Tree / BIT)** | [`235_fenwick_binary_indexed_tree.c`](05_Data_Structures/235_fenwick_binary_indexed_tree.c) | `Fenwick tree, BIT, prefix sums, lowest set bit isolation` | Computes prefix sums and point updates in O(log N) using bitwise 2's complement. |

### 06 Algorithms

| # | Program Title | File Link | Concepts Covered | Description |
|---|---|---|---|---|
| 151 | **Linear Search Algorithm** | [`151_linear_search.c`](06_Algorithms/151_linear_search.c) | `Linear search, brute force, sequential scan` | Searches for a target value by scanning array elements sequentially in O(N). |
| 152 | **Iterative Binary Search** | [`152_binary_search_iterative.c`](06_Algorithms/152_binary_search_iterative.c) | `Binary search, sorted array, logarithmic complexity` | Searches for an element in a sorted array in O(log N) using iterative halving. |
| 153 | **Recursive Binary Search** | [`153_binary_search_recursive.c`](06_Algorithms/153_binary_search_recursive.c) | `Recursion, divide and conquer, binary search` | Implements binary search using divide-and-conquer recursion. |
| 154 | **Optimized Bubble Sort** | [`154_bubble_sort_optimized.c`](06_Algorithms/154_bubble_sort_optimized.c) | `Bubble sort, adjacent swaps, early termination` | Sorts an array with early-exit flag if no swaps occur in a pass. |
| 155 | **Selection Sort** | [`155_selection_sort.c`](06_Algorithms/155_selection_sort.c) | `Selection sort, minimum selection, in-place sorting` | Sorts an array by repeatedly finding minimum element from unsorted part. |
| 156 | **Insertion Sort** | [`156_insertion_sort.c`](06_Algorithms/156_insertion_sort.c) | `Insertion sort, online algorithm, shifting` | Builds sorted array one element at a time by inserting into proper position. |
| 157 | **Merge Sort (Divide and Conquer)** | [`157_merge_sort.c`](06_Algorithms/157_merge_sort.c) | `Merge sort, divide and conquer, stability` | Divides array into halves, sorts recursively, and merges in O(N log N). |
| 158 | **Quick Sort (Lomuto Partition)** | [`158_quick_sort.c`](06_Algorithms/158_quick_sort.c) | `Quick sort, pivot partitioning, in-place sorting` | Partitions array around pivot and sorts sub-arrays recursively. |
| 159 | **Counting Sort (Non-Comparison Sort)** | [`159_counting_sort.c`](06_Algorithms/159_counting_sort.c) | `Counting sort, non-comparison sorting, linear time` | Sorts integer keys in O(N + K) using frequency counts. |
| 160 | **Kadane's Algorithm (Max Subarray Sum)** | [`160_kadane_maximum_subarray.c`](06_Algorithms/160_kadane_maximum_subarray.c) | `Kadane's algorithm, dynamic programming, subarray sum` | Finds the contiguous subarray with largest sum in O(N). |
| 161 | **Two Sum Problem (Two Pointer Approach)** | [`161_two_sum_problem.c`](06_Algorithms/161_two_sum_problem.c) | `Two pointers, sorted search, linear time` | Finds two numbers in a sorted array that sum up to target in O(N). |
| 162 | **Dijkstra's Shortest Path Algorithm** | [`162_dijkstra_shortest_path.c`](06_Algorithms/162_dijkstra_shortest_path.c) | `Dijkstra algorithm, greedy, shortest path, weighted graph` | Computes shortest distance from single source vertex in weighted graph. |
| 163 | **0/1 Knapsack Problem (Dynamic Programming)** | [`163_knapsack_01_dp.c`](06_Algorithms/163_knapsack_01_dp.c) | `Dynamic programming, 0/1 knapsack, optimal substructure` | Solves 0/1 Knapsack to maximize value within capacity limit. |
| 164 | **Longest Common Subsequence (LCS)** | [`164_longest_common_subsequence.c`](06_Algorithms/164_longest_common_subsequence.c) | `LCS, dynamic programming, 2D memoization table` | Finds length of longest subsequence present in both strings. |
| 165 | **Sieve of Eratosthenes** | [`165_sieve_of_eratosthenes.c`](06_Algorithms/165_sieve_of_eratosthenes.c) | `Sieve of Eratosthenes, prime generation, boolean array` | Finds all prime numbers up to N efficiently in O(N log log N). |
| 166 | **N-Queens Problem (Backtracking)** | [`166_n_queens_backtracking.c`](06_Algorithms/166_n_queens_backtracking.c) | `Backtracking, recursion, constraint satisfaction` | Places N queens on an N x N chessboard so no two queens attack each other. |
| 167 | **Knuth-Morris-Pratt (KMP) Pattern Search** | [`167_string_matching_kmp.c`](06_Algorithms/167_string_matching_kmp.c) | `KMP algorithm, LPS array, linear string matching` | Finds pattern occurrences in text in O(N + M) using LPS table. |
| 168 | **Modular Fast Exponentiation (Binary Exponentiation)** | [`168_fast_exponentiation.c`](06_Algorithms/168_fast_exponentiation.c) | `Fast exponentiation, binary exponentiation, modulo arithmetic` | Computes (base^exp) %% mod in O(log exp). |
| 169 | **Huffman Coding Frequency and Tree Concept** | [`169_huffman_coding_concept.c`](06_Algorithms/169_huffman_coding_concept.c) | `Huffman coding, greedy algorithm, prefix codes, data compression` | Calculates character frequencies and builds Huffman prefix codes. |
| 170 | **Topological Sorting (Kahn's Algorithm)** | [`170_topological_sort_kahn.c`](06_Algorithms/170_topological_sort_kahn.c) | `Topological sort, DAG, in-degrees, queue` | Finds linear ordering of vertices in a Directed Acyclic Graph (DAG). |
| 171 | **Coin Change Problem (Min Coins DP)** | [`171_coin_change_min_coins.c`](06_Algorithms/171_coin_change_min_coins.c) | `Coin change, dynamic programming, bottom-up DP` | Finds minimum number of coins needed to make a specific amount. |
| 172 | **Longest Increasing Subsequence (LIS)** | [`172_longest_increasing_subsequence.c`](06_Algorithms/172_longest_increasing_subsequence.c) | `LIS, dynamic programming, array subsequence` | Calculates length of the longest strictly increasing subsequence in O(N^2). |
| 173 | **Matrix Chain Multiplication (MCM)** | [`173_matrix_chain_multiplication.c`](06_Algorithms/173_matrix_chain_multiplication.c) | `MCM, dynamic programming, optimal parenthesization` | Finds most efficient way to multiply a given sequence of matrices. |
| 174 | **Levenshtein Edit Distance** | [`174_edit_distance_levenshtein.c`](06_Algorithms/174_edit_distance_levenshtein.c) | `Edit distance, string DP, Levenshtein metric` | Calculates minimum insertions, deletions, or substitutions to transform string A to B. |
| 175 | **Prim's Minimum Spanning Tree (MST)** | [`175_prims_minimum_spanning_tree.c`](06_Algorithms/175_prims_minimum_spanning_tree.c) | `Prim's algorithm, MST, greedy selection` | Finds Minimum Spanning Tree for a connected weighted undirected graph. |
| 176 | **Kruskal's Minimum Spanning Tree** | [`176_kruskals_mst.c`](06_Algorithms/176_kruskals_mst.c) | `Kruskal's algorithm, DSU, greedy, MST` | Sorts edges by weight and uses Union-Find to build MST without cycles. |
| 177 | **Radix Sort (LSD Sort)** | [`177_radix_sort.c`](06_Algorithms/177_radix_sort.c) | `Radix sort, non-comparison sort, linear time sorting` | Sorts integers digit by digit from least significant digit using Counting Sort. |
| 178 | **Shell Sort (Diminishing Gap Sort)** | [`178_shell_sort.c`](06_Algorithms/178_shell_sort.c) | `Shell sort, gap sequence, in-place sorting` | Generalizes insertion sort using geometric interval gaps. |
| 179 | **Rabin-Karp Rolling Hash String Search** | [`179_rabin_karp_string_matching.c`](06_Algorithms/179_rabin_karp_string_matching.c) | `Rabin-Karp, rolling hash, pattern matching` | Finds pattern matching positions using polynomial rolling hash. |
| 180 | **Floyd-Warshall All-Pairs Shortest Path** | [`180_floyd_warshall_all_pairs.c`](06_Algorithms/180_floyd_warshall_all_pairs.c) | `Floyd-Warshall, dynamic programming, all-pairs shortest path` | Computes shortest distances between all pairs of vertices in O(V^3). |
| 236 | **Bellman-Ford Shortest Path Algorithm** | [`236_bellman_ford_algorithm.c`](06_Algorithms/236_bellman_ford_algorithm.c) | `Bellman-Ford, negative edge weights, cycle detection` | Finds shortest paths and detects negative weight cycles in graphs. |
| 237 | **Tarjan's Strongly Connected Components (SCC)** | [`237_tarjan_strongly_connected.c`](06_Algorithms/237_tarjan_strongly_connected.c) | `Tarjan's algorithm, SCC, DFS low-link, graph connectivity` | Identifies maximal strongly connected subgraphs using DFS and low-link numbers. |
| 238 | **Convex Hull Graham Scan Geometry Concept** | [`238_convex_hull_graham_scan.c`](06_Algorithms/238_convex_hull_graham_scan.c) | `Computational geometry, cross product, orientation test` | Computes cross product orientation of 3 points to determine left/right turns. |
| 239 | **Simulated Annealing Optimization Concept** | [`239_simulated_annealing_optimization.c`](06_Algorithms/239_simulated_annealing_optimization.c) | `Optimization, simulated annealing, Metropolis acceptance` | Demonstrates probabilistic exploration to find global minimum. |
| 240 | **Monte Carlo Pi Approximation** | [`240_monte_carlo_pi_approximation.c`](06_Algorithms/240_monte_carlo_pi_approximation.c) | `Monte Carlo simulation, probability, random sampling` | Estimates the value of Pi by random sampling inside a unit circle. |

### 07 File IO

| # | Program Title | File Link | Concepts Covered | Description |
|---|---|---|---|---|
| 181 | **Writing Text File with fputs** | [`181_file_write_text.c`](07_File_IO/181_file_write_text.c) | `fopen, fputs, fclose, file write mode` | Opens a file in write mode ('w') and writes text strings. |
| 182 | **Reading File Character by Character** | [`182_file_read_char_by_char.c`](07_File_IO/182_file_read_char_by_char.c) | `fgetc, EOF check, file reading` | Reads file contents character by character using fgetc until EOF. |
| 183 | **Reading File Line by Line with fgets** | [`183_file_read_line_by_line.c`](07_File_IO/183_file_read_line_by_line.c) | `fgets, buffer safety, line by line reading` | Reads a file line by line safely using fgets buffer bounds. |
| 184 | **Appending to Existing File** | [`184_file_append_mode.c`](07_File_IO/184_file_append_mode.c) | `fopen append mode 'a', log appending` | Opens file in append mode ('a') to add data without overwriting. |
| 185 | **Formatted File I/O (fprintf and fscanf)** | [`185_formatted_io_fprintf_fscanf.c`](07_File_IO/185_formatted_io_fprintf_fscanf.c) | `fprintf, fscanf, structured file data` | Writes structured records with fprintf and reads back with fscanf. |
| 186 | **Binary File I/O with fwrite and fread** | [`186_binary_write_read_struct.c`](07_File_IO/186_binary_write_read_struct.c) | `fwrite, fread, binary mode 'wb' and 'rb', struct serialization` | Writes raw struct memory blocks to binary file and loads them back. |
| 187 | **Random Access File Seeking (fseek and ftell)** | [`187_file_seeking_fseek_ftell.c`](07_File_IO/187_file_seeking_fseek_ftell.c) | `fseek, ftell, SEEK_SET, SEEK_CUR, SEEK_END` | Jumps to arbitrary positions in a file and determines file size. |
| 188 | **Word, Line, and Character Counter (wc utility)** | [`188_count_lines_words_chars.c`](07_File_IO/188_count_lines_words_chars.c) | `File scanning, word counting state machine, statistics` | Calculates lines, whitespace-delimited words, and total characters in a file. |
| 189 | **File Copy Utility** | [`189_copy_file_utility.c`](07_File_IO/189_copy_file_utility.c) | `Buffer copy, binary chunk read/write, file clone` | Copies the binary/text contents of one file to another destination buffer. |
| 190 | **CSV File Parsing** | [`190_parse_csv_file.c`](07_File_IO/190_parse_csv_file.c) | `CSV parsing, strtok, file processing` | Parses comma-separated values into records. |
| 191 | **Simple XOR File Encryption and Decryption** | [`191_file_encryption_xor.c`](07_File_IO/191_file_encryption_xor.c) | `XOR cipher, symmetric encryption, stream cipher` | Encrypts and decrypts a file using symmetric XOR cipher byte stream. |
| 192 | **File Difference Comparison Utility** | [`192_file_compare_diff.c`](07_File_IO/192_file_compare_diff.c) | `File comparison, byte equality, diff check` | Compares two files byte by byte and reports whether they are identical. |
| 193 | **Temporary File Creation with tmpfile** | [`193_temp_file_creation.c`](07_File_IO/193_temp_file_creation.c) | `tmpfile, temporary file storage, automated cleanup` | Creates a secure anonymous auto-deleting temporary file with tmpfile(). |
| 194 | **File Renaming and Deletion** | [`194_file_rename_remove.c`](07_File_IO/194_file_rename_remove.c) | `rename, remove, file system manipulation` | Uses rename() and remove() standard library functions. |
| 195 | **File Log Rotation Simulator** | [`195_log_rotation_concept.c`](07_File_IO/195_log_rotation_concept.c) | `Log rotation, file archiving, file size inspection` | Rotates a log file when size exceeds threshold limit. |
| 196 | **Key-Value Config File Parser** | [`196_config_file_parser.c`](07_File_IO/196_config_file_parser.c) | `Config parser, string splitting, dictionary simulation` | Parses INI/properties style key=value lines from a configuration file. |
| 197 | **Merge Two Text Files into Third File** | [`197_merge_two_files.c`](07_File_IO/197_merge_two_files.c) | `File concatenation, stream piping, multiple files` | Concatenates contents of two input files sequentially into a new file. |
| 198 | **Print File in Reverse Order** | [`198_reverse_file_contents.c`](07_File_IO/198_reverse_file_contents.c) | `fseek backwards, SEEK_END, byte iteration` | Reads file backwards from end to beginning using fseek. |
| 199 | **Simple Hex Dump File Viewer** | [`199_hex_dump_utility.c`](07_File_IO/199_hex_dump_utility.c) | `Hex dump, byte formatting, binary viewer` | Displays raw bytes of a file in hexadecimal and printable ASCII columns. |
| 200 | **Stream Buffering Control with setvbuf** | [`200_custom_buffer_setvbuf.c`](07_File_IO/200_custom_buffer_setvbuf.c) | `setvbuf, _IOFBF, _IOLBF, _IONBF, stream performance` | Demonstrates full, line, and unbuffered I/O modes using setvbuf. |
| 241 | **File Locking and Concurrency Control Concept** | [`241_file_locking_concept.c`](07_File_IO/241_file_locking_concept.c) | `File locking, lockfiles, IPC coordination` | Demonstrates cooperative mutex locking simulation on file handles. |
| 242 | **Simple File Checksum Calculator** | [`242_binary_checksum_crc32_concept.c`](07_File_IO/242_binary_checksum_crc32_concept.c) | `Checksum calculation, data integrity, byte verification` | Computes an 8-bit modular checksum of file contents for data integrity. |
| 243 | **Memory Mapped File I/O Concept** | [`243_mmap_file_concept.c`](07_File_IO/243_mmap_file_concept.c) | `Memory mapping, mmap concept, pointer buffer mapping` | Simulates pointer-based direct memory access over serialized file buffers. |
| 244 | **Atomic File Write Pattern (Write-Rename)** | [`244_atomic_file_write.c`](07_File_IO/244_atomic_file_write.c) | `Atomic operations, crash-safe persistence, rename` | Writes to temp file and renames atomically to prevent partial corrupted reads. |
| 245 | **Binary Delta Diff and Patch Concept** | [`245_binary_diff_patch_concept.c`](07_File_IO/245_binary_diff_patch_concept.c) | `Delta compression, binary diff, offset logging` | Calculates byte offsets of divergent bytes between binary payloads. |

### Projects

| # | Program Title | File Link | Concepts Covered | Description |
|---|---|---|---|---|
| 201 | **Command-Line Scientific Calculator Project** | [`201_cli_calculator.c`](Projects/201_cli_calculator.c) | `CLI parsing, math library, user menus, modular functions` | Full-featured CLI calculator supporting arithmetic, powers, and roots. |
| 202 | **Student Database Record System Project** | [`202_student_record_system.c`](Projects/202_student_record_system.c) | `Structs, dynamic arrays, file I/O, search and sort` | Manages student profiles, marks, and GPA rankings with file persistence. |
| 203 | **Bank Account Management System Project** | [`203_bank_account_manager.c`](Projects/203_bank_account_manager.c) | `State machine, financial accounting, transaction logging` | Simulates banking transactions, deposits, withdrawals, and ledger audit. |
| 204 | **Tic-Tac-Toe Console Game Project** | [`204_tic_tac_toe_game.c`](Projects/204_tic_tac_toe_game.c) | `2D array grid, win check logic, game loops` | Interactive 2-player 3x3 Tic-Tac-Toe game engine with win validation. |
| 205 | **Phonebook Contact Directory Project** | [`205_phonebook_contact_directory.c`](Projects/205_phonebook_contact_directory.c) | `Structs, string operations, search algorithms, CRUD operations` | Stores, searches, updates, and deletes phone directory contacts. |
| 206 | **Inventory Management System Project** | [`206_inventory_management_system.c`](Projects/206_inventory_management_system.c) | `Data structures, inventory tracking, thresholds` | Tracks product inventory stock levels, unit costs, and reorder alerts. |
| 207 | **Library Management System Project** | [`207_library_management_system.c`](Projects/207_library_management_system.c) | `Structs, book lending system, date/time calculation` | Handles book issue, return, availability flags, and fine computation. |
| 208 | **Employee Payroll System Project** | [`208_employee_payroll_system.c`](Projects/208_employee_payroll_system.c) | `Payroll accounting, tax brackets, formatted reporting` | Computes tax withholding, net pay, bonuses, and generates payslips. |
| 209 | **Interactive Quiz Engine Project** | [`209_quiz_game_engine.c`](Projects/209_quiz_game_engine.c) | `Quiz system, string array comparisons, scoring logic` | Renders multiple-choice questions, validates answers, and tallies score. |
| 210 | **Buffer-Based Text Editor Engine Project** | [`210_simple_text_editor.c`](Projects/210_simple_text_editor.c) | `Line buffer, 2D char array, interactive text editor commands` | Simple line-oriented text editor supporting append, delete, and view. |
| 246 | **Matrix Operations Suite Project** | [`246_matrix_operations_suite.c`](Projects/246_matrix_operations_suite.c) | `Linear algebra, matrix operations, determinants, 2D arrays` | Full suite for matrix determinants, traces, inversions, and row reductions. |
| 247 | **Lightweight JSON Tokenizer Project** | [`247_json_tokenizer.c`](Projects/247_json_tokenizer.c) | `JSON parsing, lexical analysis, state machines` | Parses JSON objects, string keys, numbers, and brackets from stream. |
| 248 | **URL Protocol and Host Parser Project** | [`248_url_parser.c`](Projects/248_url_parser.c) | `String decomposition, protocol parsing, URL tokens` | Decomposes web URLs into scheme, hostname, port, and query components. |
| 249 | **Base64 Encoding Engine Project** | [`249_base64_encoder.c`](Projects/249_base64_encoder.c) | `Base64 encoding, bitwise shifting, lookup table` | Encodes binary byte stream into ASCII Base64 format. |
| 250 | **Bytecode Virtual Machine (Stack CPU) Project** | [`250_mini_virtual_machine.c`](Projects/250_mini_virtual_machine.c) | `Virtual Machine, bytecode interpreter, opcode dispatch loop` | Executes a mini bytecode instruction set with accumulator stack. |
| 251 | **Huffman File Compression Pipeline Milestone** | [`251_huffman_file_compressor.c`](Projects/251_huffman_file_compressor.c) | `Compression pipeline, Huffman coding, bit streams` | Full architecture demonstration of a Huffman coding pipeline. |
| 252 | **B-Tree Storage Engine Architecture Milestone** | [`252_sqlite_btree_storage_engine.c`](Projects/252_sqlite_btree_storage_engine.c) | `Database storage engine, page layout, disk serialization` | Page-based disk block allocation and B-Tree indexing architecture. |

---

## Contribution & License

Contributions, bug reports, and optimizations are welcome!
- Open an Issue for discussions or suggestions.
- Submit a Pull Request for new verified C programs or educational explanations.

This project is released under the **MIT License**.
