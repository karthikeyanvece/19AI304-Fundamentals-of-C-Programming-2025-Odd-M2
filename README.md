# 19AI304 – Fundamentals of C Programming
## IAPR-2 | Module 2 – Conditional and Control Statements

This repository contains the five Module 2 experiments (Experiment Nos. 6–10). Each program is provided as a separate C source file.

| Experiment | Topic | Source file |
|---|---|---|
| 6 | Student average and grade using conditional statements | [ex06_grade.c](ex06_grade.c) |
| 7 | Multiplication table of 15 using a for loop | [ex07_table.c](ex07_table.c) |
| 8 | Prime number check using a while loop | [ex08_prime.c](ex08_prime.c) |
| 9 | Numeric border pattern using nested loops | [ex09_pattern.c](ex09_pattern.c) |
| 10 | Symmetric numeric pattern using nested loops | [ex10_pattern.c](ex10_pattern.c) |

---

## Experiment 6 – Student Average and Grade

**Aim:** Read marks in Mathematics, Science, and English, calculate the average, and display the grade.

**Grading criteria:** A: 90 and above; B: 75 to below 90; C: 50 to below 75; F: below 50.

**Sample output**
```text
Enter Math marks: 95
Enter Science marks: 85
Enter English marks: 90
Average Marks = 90.00
Grade A
```

## Experiment 7 – Multiplication Table

**Aim:** Display the multiplication table of 15 up to 10 using a for loop.

**Sample output**
```text
Multiplication Table of 15
15 x 1 = 15
15 x 2 = 30
15 x 3 = 45
15 x 4 = 60
15 x 5 = 75
15 x 6 = 90
15 x 7 = 105
15 x 8 = 120
15 x 9 = 135
15 x 10 = 150
```

## Experiment 8 – Prime Number Check

**Aim:** Check whether an entered integer is prime using a while loop.

**Sample output**
```text
Enter a number: 7
7 is a prime number
```

## Experiment 9 – Numeric Pattern

**Aim:** Print the required 5 × 5 numeric border pattern using nested loops.

**Sample output**
```text
12345
2   4
3   3
4   2
54321
```

## Experiment 10 – Symmetric Numeric Pattern

**Aim:** Print the required symmetric number pattern using nested loops.

**Sample output**
```text
0
7 0 7
6 7 0 7 6
5 6 7 0 7 6 5
4 5 6 7 0 7 6 5 4
3 4 5 6 7 0 7 6 5 4 3
2 3 4 5 6 7 0 7 6 5 4 3 2
1 2 3 4 5 6 7 0 7 6 5 4 3 2 1
```

## Compile and Run

Using GCC:

```bash
gcc ex06_grade.c -o ex06_grade
./ex06_grade
```

Replace the filename and executable name for the other experiments. On Windows, run the generated executable as `ex06_grade.exe`.

---
**Course:** 19AI304 – Fundamentals of C Programming  
**Module:** 2 – Conditional and Control Statements
