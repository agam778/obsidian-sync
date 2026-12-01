---
tags: [PSUC, ETE, lab]
---

# PSUC — Lab Code Guide

Return to [[PSUC - Ultimate ETE Notes]]. The main notes now use your lab code wherever the task matches. Added programs, such as pointer swapping, a centred star pyramid and recursive factorial, follow the same simple style. Your lab factorial uses a loop inside a function; your lab Fibonacci and GCD use recursion.

**This guide is a lookup and a few useful extra examples. The separate [[PSUC - All Lab Programs and Patterns]] contains all 72 lab programs, followed by all supplied pattern programs.**

## Assumptions when practising your code

Use valid numeric input, positive array/matrix sizes within capacity, nonempty string input that fits its array, and arithmetic values that fit the declared type. These are the simple classroom programs from your file. Source formatting/line wraps are cleaned up, and any actual correction is labelled beside the affected program.

String scansets in your original code often have no width. For a 100-character buffer, an optional width is `%99[^\n]`; you do not need a different input function to understand the algorithm. S.No. 51 has `copy[100]`, so its **combined** string must have fewer than 100 characters. The quadratic program assumes a≠0. The matrix and structure programs use runtime-sized arrays, as in your lab.

## Matching code used in the notes

| Lab S.No. | Program | PDF code page |
|---:|---|---:|
| 6 | Area of circle | 12 |
| 9 | Even or odd | 18 |
| 10 | Leap year | 20 |
| 11 | Quadratic roots | 23 |
| 14 | Quiz grading | 31 |
| 20 | Switch calculator | 49 |
| 27 | Reverse a number | 70 |
| 29 | Prime number | 74 |
| 32 | Fibonacci numbers in a range | 82 |
| 35 | Largest and smallest array elements | 93 |
| 41 | Bubble sort | 111 |
| 45 | Matrix multiplication | 125 |
| 46 | Magic square check | 128 |
| 49 | Lowercase to uppercase | 136 |
| 50 | Last occurrence of a character | 139 |
| 51 | String concatenation length and copy | 142 |
| 53 | Reverse a string | 146 |
| 54 | Length without library function | 148 |
| 55 | Manual substring search | 151 |
| 56 | String palindrome | 154 |
| 57 | Factorial using a function | 157 |
| 58 | Array maximum using a function | 160 |
| 59 | Recursive GCD | 162 |
| 61 | Recursive Fibonacci | 168 |
| 67 | Array sum using a pointer | 185 |
| 68 | Substring using strstr | 188 |
| 69 | Personal information using a structure | 191 |
| 70 | Sort students by total marks | 194 |

## Your three number patterns

> [!question] Question
> Read the row count `n` and print three patterns using nested loops. In Pattern 1, fill rows of lengths 1 through `n` with consecutive numbers starting at 1. In Pattern 2, row `i` contains `i` copies of `i`. Print rows 1 through `n`, then `n` back to 1, repeating the widest row. In Pattern 3, row `i` contains `i` values starting at `i` and increasing by 2. Separate values with spaces.

**Expected pattern for input 5**

```text
Pattern 1:
1
2 3
4 5 6
7 8 9 10
11 12 13 14 15
Pattern 2:
1
2 2
3 3 3
4 4 4 4
5 5 5 5 5
5 5 5 5 5
4 4 4 4
3 3 3
2 2
1
Pattern-3:
1
2 4
3 5 7
4 6 8 10
5 7 9 11 13
```

**Your lab code — S.No. 34, PDF p. 89.**

```c
#include <stdio.h>
int main()
{
    int n;
    printf("Enter number of rows: ");
    scanf("%d", &n);
    printf("Pattern 1:\n");
    int num=1;
    for (int i = 1; i <= n; i++){
        for (int j = 1; j<=i; j++){
            printf("%d ", num++);
        }
        printf("\n");
    }
    printf("Pattern 2:\n");
    for (int i = 1; i<=n; i++){
        for (int j = 1; j <= i; j++){
            printf("%d ", i);
        }
        printf("\n");
    }
    for (int i = n; i >= 1; i--){
        for (int j = 1; j<=i; j++){
            printf("%d ", i);
        }
        printf("\n");
    }
    printf("Pattern-3:\n");
    for (int i =1; i<=n; i++){
        int val = i;
        for (int j = 1; j<=i; j++){
            printf("%d ", val);
            val+=2;
        }
        printf("\n");
    }
}
```

## Subarray

> [!question] Question
> Read `n` integers into an array, then read the zero-based start and end indexes. Print the subarray including both endpoints if `0 ≤ start ≤ end < n`. Otherwise report invalid indexes.

**Your lab code — S.No. 37, PDF p. 99.**

```c
#include <stdio.h>
int main()
{
    int n, arr[100], start, end;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter array elements:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    printf("Enter two indexes: ");
    scanf("%d%d", &start, &end);
    if(start >= 0 && end < n && start <= end){
        printf("Subarray is:\n");
        for (int i = start; i <= end; i++){
            printf("%d ", arr[i]);
        }
        printf("\n");
    } else {
        printf("Invalid indexes\n");
    }
}
```

## Reverse an array

> [!question] Question
> Read `n` integers into an array. Use a second array to store the elements in reverse order, then print the reversed array.

**Your lab code — S.No. 39, PDF p. 105.**

```c
#include <stdio.h>
int main()
{
    int arr[100], arr2[100], n;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter array elements:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    for (int i = 0; i < n; i++)
        arr2[i] = arr[n-1-i];
    printf("Reversed array:\n");
    for (int i = 0; i < n; i++)
        printf("%d ", arr2[i]);
    printf("\n");
    return 0;
}
```

## Palindrome using a function

> [!question] Question
> Read a string and pass it to a function that checks whether it is a palindrome. Use the return value in `main` to print the result.

**Your lab code — S.No. 62, PDF p. 171.**

```c
#include <stdio.h>
#include <string.h>
int isPal(char s[]) {
    int n = strlen(s);
    for (int i=0; i<n/2; i++) {
        if (s[i] != s[n-i-1])
            return 0;
    }
    return 1;
}
int main() {
    char s[100];
    printf("Enter a string: ");
    scanf("%[^\n]", s);
    if (isPal(s))
        printf("The given string is a palindrome\n");
    else
        printf("The given string is not a palindrome\n");
    return 0;
}
```

## Add two integers using pointers

> [!question] Question
> Read two integers through pointers. Use the pointers to compute and print the sum of the two values.

**Your lab code — S.No. 64, PDF p. 177.**

```c
#include <stdio.h>
int main()
{
    int a, b;
    int *p1 = &a, *p2 = &b;
    printf("Enter two integers: ");
    scanf("%d %d", p1, p2);
    printf("Sum = %d\n", *p1 + *p2);
    return 0;
}
```

## String length using a pointer

> [!question] Question
> Read a string. Use a pointer to walk through its characters until the null terminator, then print the length.

**Your lab code — S.No. 66, PDF p. 182.**

```c
#include <stdio.h>
int main()
{
    char s[100], *p=s;
    int len=0;
    printf("Enter a string: ");
    scanf("%[^\n]", s);
    while (*p != '\0') {
        len++;
        p++;
    }
    printf("Length of string = %d\n", len);
    return 0;
}
```

## Employees above average net salary

> [!question] Question
> Read `n` employee records into an array of structures. Each record has an employee number, name, basic salary and HRA. Calculate net salary as basic salary plus HRA, find the average net salary, and print the average followed by the full records for employees strictly above it. Print salary amounts to two decimal places.

**Your lab code — S.No. 71, PDF p. 198.**

```c
#include <stdio.h>
struct Employee {
    int id;
    char name[50];
    float basic, hra, net;
};
int main() {
    int n;
    float total=0;
    printf("Enter number of employees: ");
    scanf("%d", &n);
    struct Employee emp[n];
    for (int i=0; i<n; i++) {
        printf("Enter details of Employee %d\n", i+1);
        printf("Employee No.: ");
        scanf("%d", &emp[i].id);
        printf("Name: ");
        scanf(" %[^\n]", emp[i].name);
        printf("Basic Salary: ");
        scanf("%f", &emp[i].basic);
        printf("HRA: ");
        scanf("%f", &emp[i].hra);
        emp[i].net = emp[i].basic+emp[i].hra;
        total += emp[i].net;
    }
    float avg = total/n;
    printf("Average Net Salary = %.2f\n", avg);
    printf("Employees having net salary more than average:\n");
    printf("Emp No\tName\t\tBasic\t\tHRA\t\tNet Salary\n");
    for (int i=0; i<n; i++) {
        if (emp[i].net>avg) {
            printf("%d\t%-15s %.2f\t%.2f\t%.2f\n", emp[i].id, emp[i].name, emp[i].basic, emp[i].hra, emp[i].net);
        }
    }
    return 0;
}
```

## Date after adding 45 days

> [!question] Question
> Define a `Date` structure with day, month and year. Read a valid date as `DD MM YYYY`, add 45 days, and print the new date as `DD/MM/YYYY`. Handle month lengths, leap years and year rollover.

**Your lab code — S.No. 72, PDF p. 203.**

```c
#include <stdio.h>
struct Date {
    int day, month, year;
};
int main() {
    struct Date d;
    printf("Enter current date (DD MM YYYY): ");
    scanf("%d%d%d", &d.day, &d.month, &d.year);
    d.day+=45;
    while (1) {
        int m=d.month, y=d.year;
        int days = (m==2) ? ((y%4==0 && y%100!=0) || y%400==0 ? 29:28) : ((m==4 || m==6 || m==9 || m==11)?30:31);
        if (d.day<=days) {
            break;
        }
        d.day-=days;
        if (++d.month>12) {
            d.month = 1;
            d.year++;
        }
    }
    printf("Date after adding 45 days: %02d/%02d/%04d\n", d.day, d.month, d.year);
    return 0;
}
```

For S.No. 34, the middle row of Pattern 2 is deliberately printed twice, just as in your source. S.No. 72 uses a nested conditional expression for days per month because that is your original version; no extra date library has been introduced.
