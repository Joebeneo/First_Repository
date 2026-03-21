# First_Repository

C++ programs from my first year as a Computer Engineering student.

## Programs

| File | Description |
|------|-------------|
| `hello_world.cpp` | Basic entry point program |
| `calculator.cpp` | Interactive calculator supporting +, -, *, / with loop |
| `arrays_and_loops.cpp` | Grade tracker using `std::vector` and `std::accumulate` |

## OOP Classes

**Student** (`Student.h` / `Student.cpp`)
- Stores name, age, student ID, and GPA
- Computes letter grade from GPA on a 4.0 scale

**BankAccount** (`BankAccount.h` / `BankAccount.cpp`)
- Handles deposits and withdrawals with error handling
- Demonstrates encapsulation and `const` correctness

**main.cpp** — Runs a demo of both classes.

## Build

```bash
make          # build all targets
make clean    # remove binaries
```

Or manually:

```bash
g++ -std=c++17 main.cpp Student.cpp BankAccount.cpp -o main
./main
```
