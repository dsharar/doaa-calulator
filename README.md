# C++ Expression Calculator

A C++ console expression evaluator using the Shunting Yard algorithm and stacks (`std::stack` and `std::vector`) with no exceptions.

## Features
- Evaluates full expressions with `+`, `-`, `*`, `/`, `%`, `^`, and `sqrt(...)`
- Supports operator precedence, right-associative powers, parentheses, and unary `+`/`-`
- Validates input (rejects blank lines, invalid decimals, division/modulo by zero, negative `sqrt`, and mismatched parentheses)

## Build and Run
```bash
g++ -std=c++17 main.cpp -o calc
./calc
