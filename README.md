# 19AI304 – Fundamentals of C Programming
## IAPR-2 | Module 2 – Conditional and Control Statements

This repository contains Experiments 6–10. Each experiment includes its aim, algorithm, C program, sample output and result.

---

# Ex.No: 6 – Student Average and Grade

**Date:** 11/11/26

**Aim:** To read a student's marks in Mathematics, Science and English, calculate the average and determine the grade using conditional statements.

**Algorithm:**
1. Start.
2. Declare variables for the three subject marks and average.
3. Read the marks and validate that each is between 0 and 100.
4. Calculate average = (Math + Science + English) / 3.
5. Use if-else conditions to assign Grade A (90 and above), B (75–below 90), C (50–below 75), or F (below 50).
6. Display the average and grade.
7. Stop.

**Program:**
```c
#include <stdio.h>

int main(void)
{
    float math, science, english, average;

    printf("Enter Math marks: ");
    if (scanf("%f", &math) != 1) return 1;

    printf("Enter Science marks: ");
    if (scanf("%f", &science) != 1) return 1;

    printf("Enter English marks: ");
    if (scanf("%f", &english) != 1) return 1;

    if (math < 0 || math > 100 || science < 0 || science > 100 ||
        english < 0 || english > 100)
    {
        printf("Invalid marks. Enter marks from 0 to 100.\\n");
        return 1;
    }

    average = (math + science + english) / 3.0f;
    printf("Average Marks = %.2f\\n", average);

    if (average >= 90.0f)
        printf("Grade A\\n");
    else if (average >= 75.0f)
        printf("Grade B\\n");
    else if (average >= 50.0f)
        printf("Grade C\\n");
    else
        printf("Grade F\\n");

    return 0;
}
```

**Output:**
```text
Enter Math marks: 95
Enter Science marks: 85
Enter English marks: 90
Average Marks = 90.00
Grade A
```

**Result:** Thus, the C program to calculate the average marks and display the corresponding grade was implemented and executed successfully.

---

# Ex.No: 7 – Multiplication Table

**Date:** 11/11/26

**Aim:** To display the multiplication table of 15 up to 10 using a for loop.

**Algorithm:**
1. Start.
2. Declare an integer variable i.
3. Display the heading.
4. Execute a for loop from i = 1 to 10.
5. Print 15 multiplied by i in each iteration.
6. Stop.

**Program:**
```c
#include <stdio.h>

int main(void)
{
    int i;

    printf("Multiplication Table of 15\\n");
    for (i = 1; i <= 10; i++)
        printf("15 x %d = %d\\n", i, 15 * i);

    return 0;
}
```

**Output:**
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

**Result:** Thus, the C program to display the multiplication table of 15 was implemented and executed successfully.

---

# Ex.No: 8 – Prime Number Check

**Date:** 11/11/26

**Aim:** To check whether a given integer is prime or not using a while loop.

**Algorithm:**
1. Start.
2. Read an integer n.
3. If n is less than or equal to 1, mark it as not prime.
4. Otherwise, check divisibility from i = 2 while i is less than or equal to n/i.
5. If n is divisible by i, mark it as not prime and stop checking.
6. Display whether the number is prime.
7. Stop.

**Program:**
```c
#include <stdio.h>

int main(void)
{
    int n, i = 2, isPrime = 1;

    printf("Enter a number: ");
    if (scanf("%d", &n) != 1) return 1;

    if (n <= 1)
        isPrime = 0;
    else
    {
        while (i <= n / i)
        {
            if (n % i == 0)
            {
                isPrime = 0;
                break;
            }
            i++;
        }
    }

    if (isPrime)
        printf("%d is a prime number\\n", n);
    else
        printf("%d is not a prime number\\n", n);

    return 0;
}
```

**Output:**
```text
Enter a number: 7
7 is a prime number
```

**Result:** Thus, the C program to check whether the given number is prime or not was implemented and executed successfully.

---

# Ex.No: 9 – Numeric Pattern

**Date:** 11/11/26

**Aim:** To print the required numeric border pattern using nested for loops.

**Algorithm:**
1. Start.
2. Declare loop variables i and j.
3. Use an outer loop for rows 1 to 5.
4. Use an inner loop for columns 1 to 5.
5. Print increasing numbers in the first row, decreasing numbers in the last row, row numbers at the left edge, and corresponding reverse numbers at the right edge.
6. Print spaces in the inner positions.
7. Move to the next line after each row.
8. Stop.

**Program:**
```c
#include <stdio.h>

int main(void)
{
    int i, j;

    for (i = 1; i <= 5; i++)
    {
        for (j = 1; j <= 5; j++)
        {
            if (i == 1)
                printf("%d", j);
            else if (i == 5)
                printf("%d", 6 - j);
            else if (j == 1)
                printf("%d", i);
            else if (j == 5)
                printf("%d", 6 - i);
            else
                printf(" ");
        }
        printf("\\n");
    }

    return 0;
}
```

**Output:**
```text
12345
2   4
3   3
4   2
54321
```

**Result:** Thus, the C program to print the required numeric border pattern was implemented and executed successfully.

---

# Ex.No: 10 – Symmetric Numeric Pattern

**Date:** 11/11/26

**Aim:** To print a symmetric numeric pattern with 0 at the center and increasing and decreasing sequences on both sides.

**Algorithm:**
1. Start.
2. Declare integer variables i and j.
3. Print 0 on the first line.
4. Set i = 7 and repeat while i is greater than or equal to 1.
5. Print numbers from i to 7.
6. Print 0 at the center.
7. Print numbers from 7 down to i.
8. Move to the next line and decrement i.
9. Stop.

**Program:**
```c
#include <stdio.h>

int main(void)
{
    int i, j;

    printf("0\\n");

    for (i = 7; i >= 1; i--)
    {
        for (j = i; j <= 7; j++)
            printf("%d ", j);

        printf("0 ");

        for (j = 7; j >= i; j--)
        {
            printf("%d", j);
            if (j > i) printf(" ");
        }

        printf("\\n");
    }

    return 0;
}
```

**Output:**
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

**Result:** Thus, the C program to print the required symmetric numeric pattern was implemented and executed successfully.

---

## Compile and Run

Using GCC, for example:

```bash
gcc ex06_grade.c -o ex06_grade
./ex06_grade
```

Replace the filename with the required experiment file. On Windows, run the generated executable with its `.exe` extension.

**Course:** 19AI304 – Fundamentals of C Programming  
**Module:** 2 – Conditional and Control Statements
