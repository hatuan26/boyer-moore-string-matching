# Boyer–Moore String Matching

## 1. Project Overview

This project implements and compares string-matching algorithms, focusing on the Boyer–Moore algorithm and its performance against KMP.

The project is developed as a final assignment for the Data Structures and Algorithms (DSA) course.

**Programming Language:** C

**Current Progress:** Week 1 – Naive and KMP baseline implementations.

## 2. Project Objectives

- Implement the Naive string-matching algorithm.
- Implement the Knuth–Morris–Pratt (KMP) algorithm.
- Implement the Boyer–Moore algorithm using Bad Character and Good Suffix heuristics.
- Compare algorithm performance using character comparison counts.
- Evaluate correctness and efficiency through different test cases.

## 3. Current Features

- Naive string matching.
- KMP string matching.
- Prefix function construction.
- Character comparison counting.
- Manual test cases and edge-case testing.
- 10,000 randomized tests comparing Naive and KMP results.

## 4. Project Structure

```text
boyer-moore-string-matching/
│
├── main.c
├── README.md
└── .gitignore
```

## 5. Requirements

- GCC compiler
- A C development environment (VS Code recommended)

## 6. Build and Run

### macOS / Linux

Compile:

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic main.c -o main
```

Run:

```bash
./main
```

### Windows

Compile:

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic main.c -o main.exe
```

Run:

```bash
.\main.exe
```

## 7. Testing

The current implementation includes:

- Basic string-matching examples.
- Empty text and empty pattern.
- Pattern longer than text.
- Overlapping matches.
- Repeated-character patterns.
- 10,000 randomized test cases.

**Testing Result:** 10,000 randomized cases completed with zero mismatches between Naive and KMP.

## 8. Performance Measurement

The primary performance metric is the number of character comparisons between the text and the pattern.

Preprocessing operations are measured separately and are not included in the character comparison count.

## 9. Development Roadmap

- [x] Implement Naive string matching.
- [x] Implement KMP string matching.
- [x] Add character comparison counting.
- [x] Perform randomized testing.
- [ ] Implement Bad Character heuristic.
- [ ] Implement Good Suffix heuristic.
- [ ] Combine both Boyer–Moore heuristics.
- [ ] Benchmark Boyer–Moore against KMP.
- [ ] Complete performance analysis and final report.

## 10. Author

**Name:** Nguyen Duy Ha Tuan - 25110072

**Course:** Data Structures and Algorithms (DSA)

**Project:** Boyer–Moore String Matching
