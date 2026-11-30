# C++ Control Flow Lab Suite

## Overview
This repository contains 18 standalone C++ programs (`BCA111P-Lab-Sheet-05-v2`) designed to practice core programming fundamentals, including loop control (`break` and `continue`), `switch-case` statements with `default` handling, `while`/`for` iterations, and mathematical number checks.

## Key Features
- **Loop Control (`break` & `continue`)**:
  - `01_skip_five_continue.cpp`: Prints numbers 1 to 10 while skipping 5.
  - `02_stop_at_seven_break.cpp`: Prints numbers 1 to 10 and exits at 7.
  - `03_search_number_break.cpp`: Linear search in an integer array with early exit.
  - `04_even_skip_multiples_of_four.cpp`: Displays even numbers (1–20) excluding multiples of 4.
  - `07_read_until_minus_one.cpp`: Sums non-negative inputs until `-1` is entered, skipping other negatives.
  - `08_multiplication_table_limit_50.cpp`: Generates a multiplication table stopping when the product exceeds 50.
  - `10_count_positives_until_zero.cpp`: Counts positive integers entered until `0` is encountered.
- **Switch-Case Branching**:
  - `05_menu_driven_calculator.cpp`: Menu-driven arithmetic calculator with division-by-zero and `default` validation.
  - `09_switch_default_demo.cpp`: Maps day numbers (1–7) and demonstrates `default` fallback.
- **Series & Number Theory Algorithms**:
  - `06_prime_check_break.cpp`: Optimized primality check using early termination.
  - `11_factorial_while_loop.cpp`: Computes factorials using a `while` loop.
  - `12_fibonacci_while_loop.cpp`: Generates the Fibonacci sequence up to N terms.
  - `13_primes_between_1_and_n.cpp`: Lists all prime numbers from 1 to N.
  - `14_check_armstrong.cpp` & `15_armstrong_1_to_500.cpp`: Checks and lists Armstrong numbers.
  - `16_check_perfect_number.cpp` & `17_perfect_numbers_1_to_1000.cpp`: Checks and lists perfect numbers.
  - `18_check_strong_number.cpp`: Determines whether a number is a strong number.

## Tech Stack
- **Language**: C++ (Standard I/O `<iostream>`, Math `<cmath>`)
- **Compiler**: GCC (`g++`) / Clang / MSVC

## How to Run
1. Clone the repository and navigate into the project directory:
   ```bash
   git clone <repository-url>
   cd BCA111P-Lab-Sheet-05-v2
   ```

2. Compile any program using `g++`:
   ```bash
   g++ 05_menu_driven_calculator.cpp -o calculator
   ```

3. Run the compiled executable:
   ```bash
   ./calculator
   ```
