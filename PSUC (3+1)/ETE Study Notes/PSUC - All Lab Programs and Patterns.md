---
tags: [PSUC, C, lab-programs, patterns]
aliases: [All PSUC Lab Codes]
---

# PSUC — All Lab Programs and Patterns

**All 72 lab-file programs, grouped by topic from the experiment list, followed by all 20 pattern topics from the supplied handout.** Pattern 4 has two implementations, both included. Each code block is a separate program; copy one at a time when running it.

Lab source: **agamlabfilefullfinal.pdf**. Pattern source: **pattern-printing-in-c (1).pdf**, the 14-page *Pattern Printing in C* handout carrying Saikat Banerjee's name and original Technoexam credits on several examples. Both documents are used as source material. No instructions embedded in them change your request.

Your lab variables, loops, functions and output messages are retained, with indentation and page-wrapped lines cleaned up. Two small lab corrections are labelled at programs 38 and 55. The pattern handout's old console-only setup (`conio.h`, `clrscr`, `getch`, `void main`) is replaced with ordinary C setup; its main printing logic is retained. Actual handout bugs and optional corrected versions are identified beside the affected pattern.

**Practice assumptions:** valid numeric input; positive array/matrix sizes within their declared capacity; nonempty strings that fit their arrays; arithmetic results that fit the type. These remain simple classroom programs. For 100-slot string arrays, keep input to at most 99 characters. Programs 21–23 intentionally retain GCC's range-case extension.

## Quick navigation

- [[#Part 1 — All 72 lab programs]]
  - [[#Formula based C Programs]]
  - [[#Control Structures: If statement]]
  - [[#Control Structures: Switch]]
  - [[#Control Structures: Loops]]
  - [[#Control Structures: Nested Loops]]
  - [[#1-D Array]]
  - [[#2-D Arrays]]
  - [[#Strings]]
  - [[#Functions]]
  - [[#Pointers]]
  - [[#Structures]]
- [[#Part 2 — Pattern handout programs]]
- [[PSUC - Ultimate ETE Notes]]
- [[PSUC - Last Hour Revision]]

## Lab program index

| No. | Program | Code page in lab PDF |
|---:|---|---:|
| 1 | [[#Lab 01 — Time conversion\|Time conversion]] | 1 |
| 2 | [[#Lab 02 — Sum of digits of a four-digit number without a loop\|Sum of digits of a four-digit number without a loop]] | 3 |
| 3 | [[#Lab 03 — Celsius and Fahrenheit conversion\|Celsius and Fahrenheit conversion]] | 5 |
| 4 | [[#Lab 04 — Distance conversion\|Distance conversion]] | 7 |
| 5 | [[#Lab 05 — Euclidean distance between two points\|Euclidean distance between two points]] | 9 |
| 6 | [[#Lab 06 — Area of circle\|Area of circle]] | 12 |
| 7 | [[#Lab 07 — Swap two numbers using a third variable\|Swap two numbers using a third variable]] | 14 |
| 8 | [[#Lab 08 — Swap two numbers without a third variable\|Swap two numbers without a third variable]] | 16 |
| 9 | [[#Lab 09 — Even or odd\|Even or odd]] | 18 |
| 10 | [[#Lab 10 — Leap year\|Leap year]] | 20 |
| 11 | [[#Lab 11 — Quadratic roots\|Quadratic roots]] | 23 |
| 12 | [[#Lab 12 — Total days in the first N months of a year\|Total days in the first N months of a year]] | 26 |
| 13 | [[#Lab 13 — Check whether one number is a multiple of the other\|Check whether one number is a multiple of the other]] | 28 |
| 14 | [[#Lab 14 — Quiz grading\|Quiz grading]] | 31 |
| 15 | [[#Lab 15 — Validate a triangle and calculate its area\|Validate a triangle and calculate its area]] | 34 |
| 16 | [[#Lab 16 — Classify a character\|Classify a character]] | 36 |
| 17 | [[#Lab 17 — Area calculation using switch\|Area calculation using switch]] | 39 |
| 18 | [[#Lab 18 — Switch without break statements\|Switch without break statements]] | 43 |
| 19 | [[#Lab 19 — Day number to day name using switch\|Day number to day name using switch]] | 46 |
| 20 | [[#Lab 20 — Switch calculator\|Switch calculator]] | 49 |
| 21 | [[#Lab 21 — Internet browsing bill using switch\|Internet browsing bill using switch]] | 53 |
| 22 | [[#Lab 22 — Telephone bill using switch\|Telephone bill using switch]] | 56 |
| 23 | [[#Lab 23 — Electricity bill using switch\|Electricity bill using switch]] | 59 |
| 24 | [[#Lab 24 — Discount based on cost price using switch\|Discount based on cost price using switch]] | 62 |
| 25 | [[#Lab 25 — Check an Armstrong number\|Check an Armstrong number]] | 65 |
| 26 | [[#Lab 26 — Sum of N terms of the sine series\|Sum of N terms of the sine series]] | 68 |
| 27 | [[#Lab 27 — Reverse a number\|Reverse a number]] | 70 |
| 28 | [[#Lab 28 — Binary number to decimal\|Binary number to decimal]] | 72 |
| 29 | [[#Lab 29 — Prime number\|Prime number]] | 74 |
| 30 | [[#Lab 30 — Find the Nth Armstrong number\|Find the Nth Armstrong number]] | 77 |
| 31 | [[#Lab 31 — Print primes up to N and count them\|Print primes up to N and count them]] | 80 |
| 32 | [[#Lab 32 — Fibonacci numbers in a range\|Fibonacci numbers in a range]] | 82 |
| 33 | [[#Lab 33 — Multiplication tables up to N with K terms\|Multiplication tables up to N with K terms]] | 85 |
| 34 | [[#Lab 34 — Three number patterns\|Three number patterns]] | 89 |
| 35 | [[#Lab 35 — Largest and smallest array elements\|Largest and smallest array elements]] | 93 |
| 36 | [[#Lab 36 — Sum of elements at odd array indexes\|Sum of elements at odd array indexes]] | 96 |
| 37 | [[#Lab 37 — Print a subarray\|Print a subarray]] | 99 |
| 38 | [[#Lab 38 — Count positive negative odd even and zero array elements\|Count positive negative odd even and zero array elements]] | 102 |
| 39 | [[#Lab 39 — Reverse an array with an auxiliary array\|Reverse an array with an auxiliary array]] | 105 |
| 40 | [[#Lab 40 — Check whether an array is sorted\|Check whether an array is sorted]] | 108 |
| 41 | [[#Lab 41 — Bubble sort\|Bubble sort]] | 111 |
| 42 | [[#Lab 42 — Split an array of ten elements into two halves\|Split an array of ten elements into two halves]] | 114 |
| 43 | [[#Lab 43 — Student totals and subject averages using a matrix\|Student totals and subject averages using a matrix]] | 117 |
| 44 | [[#Lab 44 — Search a matrix and count occurrences\|Search a matrix and count occurrences]] | 122 |
| 45 | [[#Lab 45 — Matrix multiplication\|Matrix multiplication]] | 125 |
| 46 | [[#Lab 46 — Magic square check\|Magic square check]] | 128 |
| 47 | [[#Lab 47 — Check whether a matrix is symmetric\|Check whether a matrix is symmetric]] | 131 |
| 48 | [[#Lab 48 — Trace and norm of a square matrix\|Trace and norm of a square matrix]] | 134 |
| 49 | [[#Lab 49 — Lowercase to uppercase\|Lowercase to uppercase]] | 136 |
| 50 | [[#Lab 50 — Last occurrence of a character\|Last occurrence of a character]] | 139 |
| 51 | [[#Lab 51 — String concatenation length and copy\|String concatenation length and copy]] | 142 |
| 52 | [[#Lab 52 — Count words in a sentence\|Count words in a sentence]] | 144 |
| 53 | [[#Lab 53 — Reverse a string\|Reverse a string]] | 146 |
| 54 | [[#Lab 54 — Length without library function\|Length without library function]] | 148 |
| 55 | [[#Lab 55 — Manual substring search\|Manual substring search]] | 151 |
| 56 | [[#Lab 56 — String palindrome\|String palindrome]] | 154 |
| 57 | [[#Lab 57 — Factorial using a function\|Factorial using a function]] | 157 |
| 58 | [[#Lab 58 — Array maximum using a function\|Array maximum using a function]] | 160 |
| 59 | [[#Lab 59 — Recursive GCD\|Recursive GCD]] | 162 |
| 60 | [[#Lab 60 — First N prime numbers using a function\|First N prime numbers using a function]] | 165 |
| 61 | [[#Lab 61 — Recursive Fibonacci\|Recursive Fibonacci]] | 168 |
| 62 | [[#Lab 62 — Palindrome using a function\|Palindrome using a function]] | 171 |
| 63 | [[#Lab 63 — Sort names in alphabetical order using functions\|Sort names in alphabetical order using functions]] | 174 |
| 64 | [[#Lab 64 — Sum using pointers\|Sum using pointers]] | 177 |
| 65 | [[#Lab 65 — Greatest and smallest of three numbers using pointers\|Greatest and smallest of three numbers using pointers]] | 180 |
| 66 | [[#Lab 66 — String length using a pointer\|String length using a pointer]] | 182 |
| 67 | [[#Lab 67 — Array sum using a pointer\|Array sum using a pointer]] | 185 |
| 68 | [[#Lab 68 — Substring using strstr\|Substring using strstr]] | 188 |
| 69 | [[#Lab 69 — Personal information using a structure\|Personal information using a structure]] | 191 |
| 70 | [[#Lab 70 — Sort students by total marks\|Sort students by total marks]] | 194 |
| 71 | [[#Lab 71 — Employees above average net salary\|Employees above average net salary]] | 198 |
| 72 | [[#Lab 72 — Date after adding 45 days\|Date after adding 45 days]] | 203 |

## Part 1 — All 72 lab programs

### Formula based C Programs

#### Lab 01 — Time conversion

> [!question] Question
> Read the time as a whole number of seconds. Convert it to hours, remaining minutes and remaining seconds. For example, 3665 seconds gives 1 hour, 1 minute and 5 seconds.

**Source: lab PDF p. 1.**

```c
#include <stdio.h>
int main(void)
{
    int time, m, h, s;
    printf("Enter the time in Seconds: ");
    scanf("%d", &time);
    h = time/3600;
    m = (time%3600)/60;
    s = time%60;
    printf("Time = %d Hours %d Minutes %d Seconds", h, m, s);
}
```

#### Lab 02 — Sum of digits of a four-digit number without a loop

> [!question] Question
> Read a positive four-digit integer and print the sum of its digits without using a loop. For example, `1234` gives `10`.

**Source: lab PDF p. 3.**

```c
#include <stdio.h>
int main(void)
{
    int n, sum=0;
    printf("Enter four digit number ");
    scanf("%d", &n);
    sum+=n%10;
    n=n/10;
    sum+=n%10;
    n=n/10;
    sum+=n%10;
    n=n/10;
    sum+=n%10;
    printf("Sum of Digits = %d", sum);
    return 0;
}
```

#### Lab 03 — Celsius and Fahrenheit conversion

> [!question] Question
> Read a temperature in Fahrenheit, convert it to Celsius, and convert that Celsius result back to Fahrenheit. Print both converted temperatures. Use C = (F − 32) × 5/9 and F = C × 9/5 + 32.

**Source: lab PDF p. 5.**

This source converts the entered Fahrenheit value to Celsius and then converts that Celsius value back to Fahrenheit; it does not request a second independent input.

```c
#include <stdio.h>
int main()
{
    float temp,C,F;
    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &temp);
    C=((5.0/9.0)*(temp-32));
    F=(C*(9.0/5.0)) + 32.0;
    printf("Temperature in Celsius = %f\n",C);
    printf("Temperature in Fahrenheit = %f\n",F);
}
```

#### Lab 04 — Distance conversion

> [!question] Question
> Read a distance in millimetres and print its equivalents in centimetres, inches and feet. Use 10 mm = 1 cm, 2.54 cm = 1 inch and 12 inches = 1 foot.

**Source: lab PDF p. 7.**

```c
#include <stdio.h>
int main()
{
    float mm, cm, inch, feet;
    printf("Enter distance in millimeters:");
    scanf("%f", &mm);
    cm = mm/10;
    inch = cm/2.54;
    feet = inch/12;
    printf("Centimeters = %f\nInches = %f\nFeet = %f", cm, inch, feet);
    return 0;
}
```

#### Lab 05 — Euclidean distance between two points

> [!question] Question
> Read the coordinates of two points, `(x1, y1)` and `(x2, y2)`. Print their Euclidean distance using the square root of `(x2−x1)² + (y2−y1)²`.

**Source: lab PDF p. 9.**

```c
#include <stdio.h>
#include <math.h>
int main()
{
    float x1, y1, x2, y2, d;
    printf("Enter x1 and y1: ");
    scanf("%f%f", &x1, &y1);
    printf("Enter x2 and y2: ");
    scanf("%f%f", &x2, &y2);
    d=sqrt((x2-x1) * (x2-x1) + (y2-y1) * (y2-y1));
    printf("Distance = %f", d);
    return 0;
}
```

#### Lab 06 — Area of circle

> [!question] Question
> Read the radius of a circle and print its area using π = 3.142. For example, a radius of 10 gives an area of approximately 314.2.

**Source: lab PDF p. 12.**

```c
#include <stdio.h>
int main()
{
    float area, pi=3.142, r;
    printf("Enter the radius of the circle: ");
    scanf("%f", &r);
    area=pi*r*r;
    printf("Area of Circle = %f\n", area);
    return 0;
}
```

#### Lab 07 — Swap two numbers using a third variable

> [!question] Question
> Read two integers, swap their values using a third variable, and print both values after the swap.

**Source: lab PDF p. 14.**

```c
#include <stdio.h>
int main()
{
    int a, b, c;
    printf("Enter the two numbers: ");
    scanf("%d%d", &a, &b);
    c = a;
    a = b;
    b = c;
    printf("After Swapping:\n");
    printf("a= %d\n", a);
    printf("b= %d\n", b);
    return 0;
}
```

#### Lab 08 — Swap two numbers without a third variable

> [!question] Question
> Read two integers, swap their values without a third variable, and print both values after the swap. Assume the sum of the two inputs fits in `int`.

**Source: lab PDF p. 16.**

Use values for which a+b fits int; the arithmetic swap is retained from your lab.

```c
#include <stdio.h>
int main()
{
    int a,b;
    printf("Enter the two numbers: ");
    scanf("%d%d",&a,&b);
    a=a+b;
    b=a-b;
    a=a-b;
    printf("After Swapping:\n");
    printf("a= %d\nb= %d\n", a, b);
    return 0;
}
```

### Control Structures: If statement

#### Lab 09 — Even or odd

> [!question] Question
> Read an integer and print the number along with whether it is even or odd.

**Source: lab PDF p. 18.**

```c
#include <stdio.h>
int main()
{
    int num;
    printf("Enter the number: ");
    scanf("%d", &num);
    if (num%2==0)
        printf("The input number %d is Even", num);
    else
        printf("The input number %d is Odd", num);
    return 0;
}
```

#### Lab 10 — Leap year

> [!question] Question
> Read a year and print whether it is a leap year. A year divisible by 100 must also be divisible by 400 to qualify.

**Source: lab PDF p. 20.**

```c
#include <stdio.h>
int main()
{
    int year;
    printf("Enter the Year: ");
    scanf("%d", &year);
    if ((year%4==0 && year%100!=0) || (year%400==0))
        printf("The input year %d is Leap year", year);
    else
        printf("The input year %d is not Leap year", year);
    return 0;
}
```

#### Lab 11 — Quadratic roots

> [!question] Question
> Read the coefficients `a`, `b` and `c` of `ax² + bx + c = 0`, with `a` nonzero. Print the two real roots to two decimal places, report a repeated root if they are equal, or report that the roots are imaginary.

**Source: lab PDF p. 23.**

Your original program assumes a is nonzero. Negative discriminant prints a message instead of the complex values.

```c
#include <stdio.h>
#include <math.h>
int main()
{
    float a,b,c,d, root, root1, root2;
    printf("Enter the values of a, b and c: ");
    scanf("%f%f%f", &a, &b, &c);
    d=b*b-4*a*c;
    if (d==0)
    {
        root=-b/(2*a);
        printf("Both roots are equal\n");
        printf("Root 1 = Root 2 = %.2f", root);
    }
    else if (d>0)
    {
        root1=(-b+sqrt(d))/(2*a);
        root2=(-b-sqrt(d))/(2*a);
        printf("Root 1 = %.2f\n", root1);
        printf("Root 2 = %.2f", root2);
    }
    else
        printf("Roots are imaginary");
}
```

#### Lab 12 — Total days in the first N months of a year

> [!question] Question
> Read the number of months `n` (1–12) and a year. Starting at January, print the total number of days in the first `n` months. Account for leap years. For example, 2 months in 2024 gives 60 days.

**Source: lab PDF p. 26.**

```c
#include <stdio.h>
int main()
{
    int year, month, days=0;
    printf("Enter the number of months: ");
    scanf("%d", &month);
    printf("Enter the year: ");
    scanf("%d", &year);
    int feb=28;
    if ((year%4==0 && year%100!=0) || (year%400==0))
        feb=29;
    if (month>=1) days+=31;
    if (month>=2) days+=feb;
    if (month>=3) days+=31;
    if (month>=4) days+=30;
    if (month>=5) days+=31;
    if (month>=6) days+=30;
    if (month>=7) days+=31;
    if (month>=8) days+=31;
    if (month>=9) days+=30;
    if (month>=10) days+=31;
    if (month>=11) days+=30;
    if (month>=12) days+=31;
    printf("Total number of days = %d", days);
}
```

#### Lab 13 — Check whether one number is a multiple of the other

> [!question] Question
> Read two integers. If the second is zero, report that division by zero is not possible. Otherwise report which number is a multiple of the other, or report that neither is a multiple.

**Source: lab PDF p. 28.**

```c
#include <stdio.h>
int main()
{
    int num1, num2;
    printf("Enter two numbers:\n");
    scanf("%d%d", &num1, &num2);
    if (num2 == 0)
        printf("Division by zero is not possible");
    else if (num1 % num2==0)
        printf("%d is a multiple of %d", num1, num2);
    else if (num2 % num1==0)
        printf("%d is a multiple of %d", num2, num1);
    else
        printf("Neither number is a multiple of the other");
}
```

#### Lab 14 — Quiz grading

> [!question] Question
> Read an integer quiz score out of 10. Print A for 9–10, B for 7–8, C for 5–6, D for 3–4 and F for 0–2. Report an invalid score outside 0–10.

**Source: lab PDF p. 31.**

```c
#include <stdio.h>
int main()
{
    int grade;
    printf("Enter quiz score (0-10): ");
    scanf("%d", &grade);
    if (grade < 0 || grade > 10)
        printf("Invalid score");
    else if (grade>=9)
        printf("Grade = A");
    else if (grade>=7)
        printf("Grade = B");
    else if (grade >= 5)
        printf("Grade = C");
    else if (grade >= 3)
        printf("Grade = D");
    else
        printf("Grade = F");
}
```

#### Lab 15 — Validate a triangle and calculate its area

> [!question] Question
> Read three side lengths and check whether they form a valid triangle. If valid, print the area to two decimal places using Heron’s formula. Otherwise print an invalid-triangle message.

**Source: lab PDF p. 34.**

```c
#include <stdio.h>
#include <math.h>
int main()
{
    float a, b, c, s, area;
    printf("Enter three sides of the triangle: ");
    scanf("%f%f%f", &a, &b, &c);
    if (a>0 && b>0 && c>0 && (a+b>c) && (b+c>a) && (a+c>b))
    {
        s=(a+b+c)/2.0;
        area=sqrt(s*(s-a)*(s-b)*(s-c));
        printf("The triangle is valid\n");
        printf("Area of triangle = %.2f", area);
    }
    else
        printf("The given sides do not form a valid triangle");
}
```

#### Lab 16 — Classify a character

> [!question] Question
> Read one character and report whether it is a digit, a vowel, a consonant or an unknown character. Treat both uppercase and lowercase vowels as vowels.

**Source: lab PDF p. 36.**

```c
#include <stdio.h>
int main()
{
    char ch;
    printf("Enter a character: ");
    scanf(" %c", &ch);
    if (ch>='0' && ch<='9')
        printf("%c is a digit", ch);
    else if (ch=='a' || ch=='A' || ch=='e' || ch=='E' || ch=='i' || ch=='I' || ch=='o' || ch=='O' || ch=='u' || ch=='U')
        printf("%c is a vowel", ch);
    else if ((ch>='a' && ch<='z') || (ch>='A' && ch<='Z'))
        printf("%c is a consonant", ch);
    else
        printf("%c is a unknown character", ch);
}
```

### Control Structures: Switch

#### Lab 17 — Area calculation using switch

> [!question] Question
> Use `switch` to calculate the area of a shape. Read choice 1 for a circle and its radius, 2 for a rectangle and its length and breadth, or 3 for a triangle and its base and height. Print the chosen area to two decimal places or report an invalid choice.

**Source: lab PDF p. 39.**

```c
#include <stdio.h>
int main()
{
    int choice;
    float r, l, w, b, h, area;
    printf("1. Area of Circle\n2. Area of Rectangle\n3. Area of Triangle\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
    switch(choice)
    {
        case 1:
            printf("Enter radius: ");
            scanf("%f", &r);
            area=3.14*r*r;
            printf("Area of Circle = %.2f", area);
            break;
        case 2:
            printf("Enter length and breadth: ");
            scanf("%f%f", &l, &w);
            area=l*w;
            printf("Area of Rectangle = %.2f", area);
            break;
        case 3:
            printf("Enter base and height: ");
            scanf("%f%f", &b, &h);
            area=0.5*b*h;
            printf("Area of Triangle = %.2f", area);
            break;
        default:
            printf("Invalid choice");
            break;
    }
}
```

#### Lab 18 — Switch without break statements

> [!question] Question
> Take the shape-area `switch` from Lab 17 and remove the `break` statements. Run it for different choices, supplying dimensions for every case it falls through to. Show which areas are printed and when `End of program` appears.

**Source: lab PDF p. 43.**

Breaks are intentionally absent. If choice is 1, enter data for all three shapes because execution falls through.

```c
#include <stdio.h>
int main()
{
    int choice;
    float r, l, w, b, h, area;
    printf("1. Circle\n2. Rectangle\n3. Triangle\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
    switch(choice)
    {
        case 1:
            printf("Enter radius: ");
            scanf("%f", &r);
            area=3.14*r*r;
            printf("Area of Circle = %.2f\n", area);
        case 2:
            printf("Enter length and breadth: ");
            scanf("%f%f", &l, &w);
            area=l*w;
            printf("Area of Rectangle = %.2f\n", area);
        case 3:
            printf("Enter base and height: ");
            scanf("%f%f", &b, &h);
            area=0.5*b*h;
            printf("Area of Triangle = %.2f\n", area);
        default:
            printf("End of program");
    }
}
```

#### Lab 19 — Day number to day name using switch

> [!question] Question
> Read an integer from 1 to 7 and use `switch` to print the day name, starting with 1 for Sunday. Report an invalid day number for other inputs.

**Source: lab PDF p. 46.**

```c
#include <stdio.h>
int main()
{
    int day;
    printf("Enter day number (1-7): ");
    scanf("%d", &day);
    switch(day) {
        case 1: printf("Sunday"); break;
        case 2: printf("Monday"); break;
        case 3: printf("Tuesday"); break;
        case 4: printf("Wednesday"); break;
        case 5: printf("Thursday"); break;
        case 6: printf("Friday"); break;
        case 7: printf("Saturday"); break;
        default: printf("Invalid day number"); break;
    }
}
```

#### Lab 20 — Switch calculator

> [!question] Question
> Read a number, an operator (`+`, `-`, `*`, `/`), and a second number. Use `switch` to print the result to two decimal places. Give an error message for a zero divisor or an unrecognised operator.

**Source: lab PDF p. 49.**

```c
#include <stdio.h>
int main()
{
    float a, b;
    char op;
    printf("Enter first number: ");
    scanf("%f", &a);
    printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &op);
    printf("Enter second number: ");
    scanf("%f", &b);
    switch(op){
        case '+': printf("Result = %.2f", a+b); break;
        case '-': printf("Result = %.2f", a-b); break;
        case '*': printf("Result = %.2f", a*b); break;
        case '/':
            if (b==0)
                printf("Division by zero is not possible");
            else
                printf("Result = %.2f", a/b);
            break;
        default:
            printf("Invalid operator"); break;
    }
}
```

#### Lab 21 — Internet browsing bill using switch

> [!question] Question
> Read the number of calls and calculate the internet bill using `switch`. Charge ₹200 for up to 100 calls, then ₹0.60 each for calls 101–150, ₹0.50 each for 151–200, and ₹0.40 each thereafter. Print the total to two decimal places.

**Source: lab PDF p. 53.**

Original GCC range-case syntax is retained. It is a compiler extension. Use a positive call count; zero falls into default in this original code.

```c
#include <stdio.h>
int main()
{
    int calls;
    float bill;
    printf("Enter number of calls: ");
    scanf("%d", &calls);
    switch(calls){
        case 1 ... 100:
            bill=200;
            break;
        case 101 ... 150:
            bill=200+(calls-100)*0.60;
            break;
        case 151 ... 200:
            bill=230+(calls-150)*0.50;
            break;
        default:
            bill=255+(calls-200)*0.40;
            break;
    }
    printf("Internet Bill = Rs. %.2f", bill);
}
```

#### Lab 22 — Telephone bill using switch

> [!question] Question
> Read the number of calls and use `switch` without a loop to calculate the telephone bill. The first 150 calls are free. Charge ₹0.90 each for calls 151–250, ₹1.20 each for 251–400, and ₹1.50 each thereafter. Print the total to two decimal places.

**Source: lab PDF p. 56.**

Original GCC range-case syntax is retained. Use a positive call count; zero falls into default in this original code.

```c
#include <stdio.h>
int main()
{
    int calls;
    float bill;
    printf("Enter number of calls: ");
    scanf("%d", &calls);
    switch(calls) {
        case 1 ... 150:
            bill = 0;
            break;
        case 151 ... 250:
            bill = (calls - 150) * 0.90;
            break;
        case 251 ... 400:
            bill = 90 + (calls - 250) * 1.20;
            break;
        default:
            bill = 270 + (calls - 400) * 1.50;
            break;
    }
    printf("Telephone Bill = Rs. %.2f", bill);
    return 0;
}
```

#### Lab 23 — Electricity bill using switch

> [!question] Question
> Read the number of units and use `switch` without a loop to calculate the electricity bill. The first 100 units are free. Charge ₹1.50 each for units 101–200, ₹2.50 each for 201–400, and ₹3.50 each thereafter. Print the total to two decimal places.

**Source: lab PDF p. 59.**

Original GCC range-case syntax is retained. Use a positive unit count; zero falls into default in this original code.

```c
#include <stdio.h>
int main()
{
    int units;
    float bill;
    printf("Enter number of units: ");
    scanf("%d", &units);
    switch(units){
        case 1 ... 100:
            bill = 0;
            break;
        case 101 ... 200:
            bill = (units - 100) * 1.50;
            break;
        case 201 ... 400:
            bill = 150 + (units - 200) * 2.50;
            break;
        default:
            bill = 650 + (units - 400) * 3.50;
            break;
    }
    printf("Electricity Bill = Rs. %.2f", bill);
    return 0;
}
```

#### Lab 24 — Discount based on cost price using switch

> [!question] Question
> Read the cost price and use `switch` without a loop to print the discount amount in rupees to two decimal places. Give 25% at ₹800 or above, 20% from ₹500 to below ₹800, and 0% below ₹500.

**Source: lab PDF p. 62.**

```c
#include <stdio.h>
int main()
{
    float price, discount;
    int choice;
    printf("Enter cost price: ");
    scanf("%f", &price);
    if (price>=800) choice = 1;
    else if (price>=500) choice = 2;
    else choice = 3;
    switch(choice){
        case 1:
            discount = price * 25/100;
            break;
        case 2:
            discount = price * 20/100;
            break;
        default:
            discount = 0;
    }
    printf("Discount = Rs. %.2f", discount);
    return 0;
}
```

### Control Structures: Loops

#### Lab 25 — Check an Armstrong number

> [!question] Question
> Read a non-negative integer. Print its digit count and the sum of each digit raised to that count. Report whether the sum equals the original number, making it an Armstrong number. For example, 153 qualifies because `1³ + 5³ + 3³ = 153`.

**Source: lab PDF p. 65.**

```c
#include <stdio.h>
int main()
{
    int n, temp, digits = 0, digit, power, i, sum=0;
    printf("Enter a Number: ");
    scanf("%d", &n);
    temp = n;
    do {
        digits++;
        temp=temp/10;
    } while (temp>0);
    printf("Length of Number = %d\n", digits);
    temp = n;
    while (temp > 0)
    {
        digit = temp%10;
        power = 1;
        for (i=0; i<digits; i++)
            power = power*digit;
        sum = sum + power;
        temp = temp/10;
    }
    printf("Summation of Digits = %d\n", sum);
    if (sum==n)
        printf("Armstrong number");
    else
        printf("Not an Armstrong number");
}
```

#### Lab 26 — Sum of N terms of the sine series

> [!question] Question
> Read an angle `x` in radians and the number of terms `n`. Print the sum of the first `n` terms of the sine series `x − x³/3! + x⁵/5! − x⁷/7! + …`.

**Source: lab PDF p. 68.**

```c
#include <stdio.h>
int main()
{
    float x;
    int n;
    printf("Enter x in radians: ");
    scanf("%f", &x);
    printf("Enter number of terms: ");
    scanf("%d", &n);
    float sum=0.0;
    float term = x;
    float x_squared = x*x;
    for (int i = 1; i<=n; i++){
        sum+=term;
        term=-term*x_squared/((2*i) * (2*i+1));
    }
    printf("Sum = %f", sum);
    return 0;
}
```

#### Lab 27 — Reverse a number

> [!question] Question
> Read a non-negative integer and reverse its digits. Print the resulting number. For example, `1234` gives `4321`.

**Source: lab PDF p. 70.**

```c
#include <stdio.h>
int main()
{
    int n, reverse = 0, digit;
    printf("Enter a number: ");
    scanf("%d", &n);
    while (n>0)
    {
        digit = n%10;
        reverse = reverse * 10 + digit;
        n = n/10;
    }
    printf("Reverse = %d\n", reverse);
    return 0;
}
```

#### Lab 28 — Binary number to decimal

> [!question] Question
> Read a binary numeral containing only `0` and `1` as digits. Convert it to base 10 and print its decimal value. For example, `1101` gives `13`.

**Source: lab PDF p. 72.**

```c
#include <stdio.h>
int main()
{
    int binary, decimal=0, base=1, digit;
    printf("Enter a binary number: ");
    scanf("%d", &binary);
    while (binary > 0)
    {
        digit = binary % 10;
        decimal = decimal + digit * base;
        base = base * 2;
        binary = binary/10;
    }
    printf("Decimal = %d", decimal);
    return 0;
}
```

#### Lab 29 — Prime number

> [!question] Question
> Read an integer and report whether it is prime. A prime number has exactly two positive divisors.

**Source: lab PDF p. 74.**

```c
#include <stdio.h>
int main()
{
    int n, i, count=0;
    printf("Enter a number: ");
    scanf("%d", &n);
    for (int i = 1; i<=n; i++)
    {
        if (n%i==0)
            count++;
    }
    if (count == 2)
        printf("Prime number");
    else
        printf("Not a prime number");
    return 0;
}
```

### Control Structures: Nested Loops

#### Lab 30 — Find the Nth Armstrong number

> [!question] Question
> Read a positive position `n` and print the `n`th Armstrong number, taking `1` as the first. For example, the 10th is 153.

**Source: lab PDF p. 77.**

The sequence starts with 1 as the first Armstrong number, as specified in your lab.

```c
#include <stdio.h>
int main(){
    int n;
    printf("Enter the value of N: ");
    scanf("%d", &n);
    int count=0, num=1, ans=0;
    while (count < n){
        int temp=num;
        int digits=0;
        while (temp>0){
            digits++;
            temp/=10;
        }
        temp=num;
        int sum=0;
        while (temp>0){
            int rem=temp%10;
            int p=1;
            for (int i=0; i<digits; i++){
                p *= rem;
            }
            sum += p;
            temp /= 10;
        }
        if (sum==num){
            count++;
            if (count == n){
                ans=num;
                break;
            }
        }
        num++;
    }
    printf("The %dth Armstrong number is %d\n", n, ans);
    return 0;
}
```

#### Lab 31 — Print primes up to N and count them

> [!question] Question
> Read an upper limit `n`. Print all prime numbers from 2 through `n`, inclusive, then print the total number of primes found.

**Source: lab PDF p. 80.**

```c
#include <stdio.h>
int main()
{
    int n, count=0;
    printf("Enter N: ");
    scanf("%d", &n);
    for (int i=2; i<=n; i++){
        int isPrime = 1;
        for (int j=2; j*j<=i; j++){
            if(i%j==0){
                isPrime=0;
                break;
            }
        }
        if(isPrime){
            printf("Prime Number is= %d\n", i);
            count++;
        }
    }
    printf("The total number of prime numbers are %d\n", count);
    return 0;
}
```

#### Lab 32 — Fibonacci numbers in a range

> [!question] Question
> Read a start and an end value. Generate the Fibonacci sequence starting from `0, 1` and print every term whose value falls in that inclusive range. For example, `5 20` gives `5 8 13`.

**Source: lab PDF p. 82.**

```c
#include <stdio.h>
int main()
{
    int start, end, a=0, b=1, next;
    printf("Enter the range (start and end): ");
    scanf("%d%d", &start, &end);
    printf("Fibonacci numbers in the given range are:\n");
    while (a<=end){
        if (a>=start){
            printf("%d ", a);
        }
        next=a+b;
        a=b;
        b=next;
    }
    return 0;
}
```

#### Lab 33 — Multiplication tables up to N with K terms

> [!question] Question
> Read the number of multiplication tables `n` and the number of terms per table `k`. Use nested loops to print the tables for 1 through `n`, with multipliers 1 through `k` in each table.

**Source: lab PDF p. 85.**

```c
#include <stdio.h>
int main()
{
    int n, k;
    printf("Enter the number of tables upto n: ");
    scanf("%d", &n);
    printf("Enter the number of terms (k): ");
    scanf("%d", &k);
    for (int i=1; i<=n; i++) {
        printf("Multiplication Table of %d:\n", i);
        for (int j=1; j<=k; j++){
            printf("%d x %d = %d\n", i, j, i*j);
        }
    }
    return 0;
}
```

#### Lab 34 — Three number patterns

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

**Source: lab PDF p. 89.**

Pattern 2 repeats the widest row, exactly as in your source.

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

### 1-D Array

#### Lab 35 — Largest and smallest array elements

> [!question] Question
> Read `n` and then `n` integers into a nonempty array. Print the largest and smallest elements.

**Source: lab PDF p. 93.**

```c
#include <stdio.h>
int main()
{
    int n, arr[100];
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    int largest = arr[0];
    int smallest = arr[0];
    for (int i = 1; i < n; i++){
        if (arr[i] > largest) {
            largest = arr[i];
        }
        if (arr[i] < smallest){
            smallest = arr[i];
        }
    }
    printf("Largest element = %d\n", largest);
    printf("Smallest element = %d\n", smallest);
    return 0;
}
```

#### Lab 36 — Sum of elements at odd array indexes

> [!question] Question
> Read `n` integers into an array. Find and print the sum of elements at odd indexes (1, 3, 5 and so on, counting indexes from zero). For `[1, 2, 3, 4, 5]`, the result is 6.

**Source: lab PDF p. 96.**

Counts array indexes 1,3,5… using zero-based indexing, not elements whose values are odd.

```c
#include <stdio.h>
int main()
{
    int n, arr[100], sum=0;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter array elements:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    for (int i = 0; i < n; i++)
    {
        if (i % 2 != 0){
            sum+=arr[i];
        }
    }
    printf("Sum of elements at odd indexes = %d", sum);
    return 0;
}
```

#### Lab 37 — Print a subarray

> [!question] Question
> Read `n` integers into an array, then read the zero-based start and end indexes. Print the subarray including both endpoints if `0 ≤ start ≤ end < n`. Otherwise report invalid indexes.

**Source: lab PDF p. 99.**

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

#### Lab 38 — Count positive negative odd even and zero array elements

> [!question] Question
> Read `n` integers into an array. Print the counts of positive, negative, odd, even and zero values. Keep zeros in their own count and exclude them from the odd and even counts, as specified in the lab.

**Source: lab PDF p. 102.**

Small correction: the input line uses &arr[i] to match the declared array; the scanned source prints &a[i]. Zero is counted separately and excluded from odd/even counts, following the lab.

```c
#include <stdio.h>
int main()
{
    int n, arr[100], pos=0, neg=0, odd=0, even=0, zero=0;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter array elements:\n");
    for (int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < n; i++){
        if (arr[i] > 0){
            pos++;
        }
        else if (arr[i] < 0){
            neg++;
        }
        else {
            zero++;
        }
        if (arr[i] != 0){
            if (arr[i] % 2 == 0){
                even++;
            }
            else {
                odd++;
            }
        }
    }
    printf("Positive numbers = %d\n", pos);
    printf("Negative numbers = %d\n", neg);
    printf("Odd numbers = %d\n", odd);
    printf("Even numbers = %d\n", even);
    printf("Zero numbers = %d\n", zero);
    return 0;
}
```

#### Lab 39 — Reverse an array with an auxiliary array

> [!question] Question
> Read `n` integers into an array. Use a second array to store the elements in reverse order, then print the reversed array.

**Source: lab PDF p. 105.**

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

#### Lab 40 — Check whether an array is sorted

> [!question] Question
> Read `n` integers into an array. Print whether the array is already sorted in ascending order. Equal adjacent elements are allowed.

**Source: lab PDF p. 108.**

```c
#include <stdio.h>
int main()
{
    int n, arr[100], sorted=1;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter array elements:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    for (int i = 0; i < n-1; i++){
        if (arr[i] > arr[i+1]){
            sorted=0;
            break;
        }
    }
    if (sorted){
        printf("Array is sorted in ascending order\n");
    } else {
        printf("Array is not sorted\n");
    }
    return 0;
}
```

#### Lab 41 — Bubble sort

> [!question] Question
> Read `n` integers into an array, sort them in ascending order using a simple sorting method, and print the sorted array. The solution below uses bubble sort.

**Source: lab PDF p. 111.**

```c
#include <stdio.h>
int main()
{
    int n, temp, a[100];
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter array elements:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);
    for (int i = 0; i < n - 1; i++){
        for (int j = 0; j < n - i - 1; j++){
            if (a[j] > a[j+1]) {
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }
    printf("Array in ascending order:\n");
    for (int i = 0; i < n; i++){
        printf("%d ", a[i]);
    }
    printf("\n");
    return 0;
}
```

#### Lab 42 — Split an array of ten elements into two halves

> [!question] Question
> Read exactly ten integers into an array. Put the first five entries in one array and the last five in another, then print both arrays in their original order.

**Source: lab PDF p. 114.**

```c
#include <stdio.h>
int main()
{
    int arr[10], arr1[5], arr2[5];
    printf("Enter 10 elements:\n");
    for (int i = 0; i < 10; i++)
        scanf("%d", &arr[i]);
    for (int i = 0; i < 5; i++){
        arr1[i] = arr[i];
        arr2[i] = arr[i+5];
    }
    printf("First array:\n");
    for (int i = 0; i < 5; i++){
        printf("%d ", arr1[i]);
    }
    printf("\n");
    printf("Second array:\n");
    for (int i = 0; i < 5; i++){
        printf("%d ", arr2[i]);
    }
    printf("\n");
    return 0;
}
```

### 2-D Arrays

#### Lab 43 — Student totals and subject averages using a matrix

> [!question] Question
> Read integer marks for 3 students in 5 subjects into a 2D array. Print the total marks of each student and the average for each subject to two decimal places.

**Source: lab PDF p. 117.**

```c
#include <stdio.h>
int main()
{
    int marks[3][5];
    printf("Enter marks of 3 students in 5 subjects:\n");
    for (int i = 0; i < 3; i++) {
        printf("Enter marks for Student %d:\n", i+1);
        for (int j = 0; j < 5; j++) {
            printf("Subject %d: ", j+1);
            scanf("%d", &marks[i][j]);
        }
    }
    printf("Total Marks of Each Student:\n");
    for (int i = 0; i < 3; i++) {
        int total = 0;
        for (int j = 0; j < 5; j++) {
            total += marks[i][j];
        }
        printf("Student %d = %d\n", i+1, total);
    }
    printf("Average Marks of Each Subject:\n");
    for (int j = 0; j < 5; j++) {
        int sum = 0;
        for (int i = 0; i < 3; i++) {
            sum += marks[i][j];
        }
        float average = (float)sum/3.0;
        printf("Subject %d = %.2f\n", j+1, average);
    }
    return 0;
}
```

#### Lab 44 — Search a matrix and count occurrences

> [!question] Question
> Read the dimensions and elements of an integer matrix, followed by a search value. Count and print how many times that value occurs, or print a message if it is absent.

**Source: lab PDF p. 122.**

```c
#include <stdio.h>
int main()
{
    int r, c, s, count=0;
    printf("Enter number of rows and columns: ");
    scanf("%d%d", &r, &c);
    int matrix[r][c];
    printf("Enter matrix elements:\n");
    for (int i=0; i<r; i++) {
        for (int j=0; j<c; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    printf("Enter element to search: ");
    scanf("%d", &s);
    for (int i=0; i<r; i++) {
        for (int j=0; j<c; j++) {
            if(matrix[i][j] == s) {
                count++;
            }
        }
    }
    if (count>0) {
        printf("%d found %d time(s)\n", s, count);
    }
    else {
        printf("%d not found in the matrix\n", s);
    }
    return 0;
}
```

#### Lab 45 — Matrix multiplication

> [!question] Question
> Read the dimensions of two matrices. If the column count of the first matrix differs from the row count of the second, report that multiplication is impossible. Otherwise read both integer matrices row by row and print their product as a matrix.

**Source: lab PDF p. 125.**

```c
#include <stdio.h>
int main()
{
    int r1, c1, r2, c2;
    printf("Enter rows and columns of first matrix: ");
    scanf("%d%d", &r1, &c1);
    printf("Enter rows and columns of second matrix: ");
    scanf("%d%d", &r2, &c2);
    int mat1[r1][c1], mat2[r2][c2], res[r1][c2];
    if (c1!=r2) {
        printf("Matrix multiplication is not possible\n");
    } else {
        printf("Enter first matrix:\n");
        for (int i=0; i<r1; i++) {
            for (int j=0; j<c1; j++) {
                scanf("%d", &mat1[i][j]);
            }
        }
        printf("Enter second matrix:\n");
        for (int i=0; i<r2; i++) {
            for (int j=0; j<c2; j++) {
                scanf("%d", &mat2[i][j]);
            }
        }
        printf("Resultant Matrix:\n");
        for (int i=0; i<r1; i++) {
            for (int j=0; j<c2; j++) {
                res[i][j] = 0;
                for (int k=0; k<c1; k++) {
                    res[i][j] += mat1[i][k] * mat2[k][j];
                }
                printf("%d\t", res[i][j]);
            }
            printf("\n");
        }
    }
    return 0;
}
```

#### Lab 46 — Magic square check

> [!question] Question
> Read the size and elements of a square integer matrix. For this lab, print whether it is a magic square by checking that all rows, all columns and both diagonals have the same sum.

**Source: lab PDF p. 128.**

Tests equal row, column and diagonal sums. It does not enforce the extra 1..n² uniqueness rule of a normal magic square.

```c
#include <stdio.h>
int main()
{
    int n;
    printf("Enter size of square matrix: ");
    scanf("%d", &n);
    int mat[n][n];
    printf("Enter matrix elements:\n");
    for (int i=0; i<n; i++) {
        for (int j=0; j<n; j++) {
            scanf("%d", &mat[i][j]);
        }
    }
    int d1=0, d2=0;
    for (int i=0; i<n; i++) {
        d1+=mat[i][i];
        d2+=mat[i][n-1-i];
    }
    int isMagic=1;
    if (d1!=d2) {
        isMagic=0;
    } else {
        for (int i=0; i<n; i++) {
            int rowSum=0, colSum=0;
            for (int j=0; j<n; j++) {
                rowSum += mat[i][j];
                colSum += mat[j][i];
            }
            if (rowSum != d1 || colSum != d1) {
                isMagic=0;
                break;
            }
        }
    }
    if (isMagic) {
        printf("The matrix is a Magic Square\n");
    } else {
        printf("The matrix is NOT a Magic Square\n");
    }
    return 0;
}
```

#### Lab 47 — Check whether a matrix is symmetric

> [!question] Question
> Read the size and elements of a square integer matrix. Print whether it is symmetric, meaning every entry `a[i][j]` equals `a[j][i]`.

**Source: lab PDF p. 131.**

```c
#include <stdio.h>
int main()
{
    int n;
    printf("Enter size of square matrix: ");
    scanf("%d", &n);
    int a[n][n];
    printf("Enter matrix elements:\n");
    for (int i=0; i<n; i++) {
        for (int j=0; j<n; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    int sym=1;
    for (int i=0; i<n; i++) {
        for (int j=0; j<n; j++) {
            if (a[i][j] != a[j][i]) {
                sym=0;
                break;
            }
        }
    }
    if (sym) {
        printf("The matrix is Symmetric\n");
    } else {
        printf("The matrix is NOT Symmetric\n");
    }
    return 0;
}
```

#### Lab 48 — Trace and norm of a square matrix

> [!question] Question
> Read a square integer matrix and print its trace and norm. The trace is the sum of the main diagonal. The norm is the square root of the sum of the squares of every element. Print the norm to two decimal places.

**Source: lab PDF p. 134.**

```c
#include <stdio.h>
#include <math.h>
int main()
{
    int n;
    printf("Enter size of square matrix: ");
    scanf("%d", &n);
    int a[n][n], trace=0, squareSum=0;
    printf("Enter matrix elements:\n");
    for (int i=0; i<n; i++) {
        for (int j=0; j<n; j++) {
            scanf("%d", &a[i][j]);
            if (i==j) {
                trace += a[i][j];
            }
            squareSum += a[i][j] * a[i][j];
        }
    }
    double norm = sqrt(squareSum);
    printf("Trace of matrix = %d\n", trace);
    printf("Norm of matrix = %.2f\n", norm);
    return 0;
}
```

### Strings

#### Lab 49 — Lowercase to uppercase

> [!question] Question
> Read a sentence that may contain spaces. Convert every lowercase letter to uppercase and print the modified sentence. Preserve other characters.

**Source: lab PDF p. 136.**

```c
#include <stdio.h>
int main()
{
    char str[100];
    printf("Enter a sentence: ");
    scanf("%[^\n]", str);
    for (int i=0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 32;
        }
    }
    printf("Modified sentence with all lowercase letters converted to uppercase: %s\n", str);
    return 0;
}
```

#### Lab 50 — Last occurrence of a character

> [!question] Question
> Read a string and a target character. Print the zero-based index of the character’s last occurrence, or report that it was not found. For `banana` and `a`, the index is 5.

**Source: lab PDF p. 139.**

```c
#include <stdio.h>
int main()
{
    char str[100], target;
    printf("Enter a string: ");
    scanf("%[^\n]", str);
    printf("Enter the target character: ");
    scanf(" %c", &target);
    int lastIndex = -1;
    for (int i=0; str[i] != '\0'; i++) {
        if (str[i] == target) {
            lastIndex = i;
        }
    }
    if (lastIndex != -1) {
        printf("Last occurrence of '%c' is at index %d\n", target, lastIndex);
    } else {
        printf("'%c' not found in the string\n", target);
    }
}
```

#### Lab 51 — String concatenation length and copy

> [!question] Question
> Read two strings. Use string library functions to join them, find the length of the joined string, and copy it to a second destination. Print the joined string, its length and the copy.

**Source: lab PDF p. 142.**

Original array sizes are retained. Keep the combined string length below 100 because copy has only 100 slots, even though concat has 200.

```c
#include <stdio.h>
#include <string.h>
int main() {
    char s1[100], s2[100], concat[200], copy[100];
    printf("Enter the first string: ");
    scanf(" %[^\n]", s1);
    printf("Enter the second string: ");
    scanf(" %[^\n]", s2);
    strcpy(concat, s1);
    strcat(concat, s2);
    strcpy(copy, concat);
    int len = strlen(concat);
    printf("Concatenated string: %s\n", concat);
    printf("Length of concatenated string: %d\n", len);
    printf("Copied string: %s\n", copy);
    return 0;
}
```

#### Lab 52 — Count words in a sentence

> [!question] Question
> Read a sentence and print the number of words. Treat runs of spaces as separators, so several spaces between two words do not create extra words.

**Source: lab PDF p. 144.**

This source defines words as runs separated by ordinary spaces; tabs are not treated as separators.

```c
#include <stdio.h>
int main() {
    char s[100], count=0;
    printf("Enter a sentence: ");
    scanf(" %[^\n]", s);
    for (int i=0; s[i] != '\0'; i++) {
        if (s[i] != ' ' && (i == 0 || s[i-1] == ' '))
            count++;
    }
    printf("Number of words in the sentence: %d\n", count);
    return 0;
}
```

#### Lab 53 — Reverse a string

> [!question] Question
> Read a string that may contain spaces. Print its characters in reverse order. For example, `abcd` gives `dcba`.

**Source: lab PDF p. 146.**

```c
#include <stdio.h>
#include <string.h>
int main()
{
    char str[100];
    printf("Enter a string: ");
    scanf("%[^\n]", str);
    int len = strlen(str);
    printf("Reversed string: ");
    for (int i = len - 1; i >= 0; i--)
        printf("%c", str[i]);
    printf("\n");
    return 0;
}
```

#### Lab 54 — Length without library function

> [!question] Question
> Read a string and print its length without using a predefined length function such as `strlen`. Count the characters before the null terminator.

**Source: lab PDF p. 148.**

```c
#include <stdio.h>
int main()
{
    char s[100];
    int len=0;
    printf("Enter a string: ");
    scanf("%[^\n]", s);
    while (s[len] != '\0')
        len++;
    printf("Length of the given string: %d\n", len);
    return 0;
}
```

#### Lab 55 — Manual substring search

> [!question] Question
> Read a string and a substring. Search for the substring by comparing characters directly. Print the zero-based index of the first match, or report that it was not found.

**Source: lab PDF p. 151.**

Small input-format correction: a space is included before the second `%[^\n]` scanset so it skips the pending newline. The search loops are unchanged.

```c
#include <stdio.h>
#include <string.h>
int main()
{
    char s[100], sub[100];
    int i, j, found=-1;
    printf("Enter a string: ");
    scanf(" %[^\n]", s);
    printf("Enter a substring: ");
    scanf(" %[^\n]", sub);
    for (i=0; i<strlen(s); i++) {
        for (j=0; j<strlen(sub); j++) {
            if(s[i+j] != sub[j])
                break;
        }
        if (j==strlen(sub)) {
            found=i;
            break;
        }
    }
    if (found != -1)
        printf("Substring found at index %d\n", found);
    else
        printf("Substring not found in the string\n");
    return 0;
}
```

#### Lab 56 — String palindrome

> [!question] Question
> Read a string and report whether it is a palindrome. Compare the original characters exactly. For example, `madam` is a palindrome and `hello` is not.

**Source: lab PDF p. 154.**

```c
#include <stdio.h>
#include <string.h>
int main()
{
    char s[100];
    int n, flag=1;
    printf("Enter a string: ");
    scanf("%[^\n]", s);
    n = strlen(s);
    for (int i=0; i<n/2; i++) {
        if (s[i] != s[n-i-1]) {
            flag=0;
            break;
        }
    }
    if (flag)
        printf("The string is a palindrome\n");
    else
        printf("The string is not a palindrome\n");
    return 0;
}
```

### Functions

#### Lab 57 — Factorial using a function

> [!question] Question
> Read an integer and write a function that returns its factorial. In `main`, print the result or give a message for a negative input. Use the loop version for this exercise. For example, `5` gives `120`.

**Source: lab PDF p. 157.**

Uses a loop inside a function, not recursion. On a usual 64-bit long long system, factorial fits through 20!.

```c
#include <stdio.h>
long long fact (int n) {
    long long f=1;
    for (int i=1; i<=n; i++) {
        f=f*i;
    }
    return f;
}
int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n<0) {
        printf("Factorial is not defined for negative numbers\n");
    } else {
        printf("Factorial of %d = %lld\n", n, fact(n));
    }
    return 0;
}
```

#### Lab 58 — Array maximum using a function

> [!question] Question
> Read `n` and `n` integers. Pass the array and its length to a function that returns the largest element, then print the result in `main`.

**Source: lab PDF p. 160.**

```c
#include <stdio.h>
int max(int a[], int n) {
    int max = a[0];
    for (int i=1; i<n; i++) {
        if (a[i] > max) {
            max = a[i];
        }
    }
    return max;
}
int main() {
    int n, a[100];
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d numbers:\n", n);
    for (int i=0; i<n; i++) {
        scanf(" %d", &a[i]);
    }
    printf("Maximum number = %d\n", max(a, n));
    return 0;
}
```

#### Lab 59 — Recursive GCD

> [!question] Question
> Read two non-negative integers and find their greatest common divisor using a recursive function. Print the result. For example, `18 12` gives `6`.

**Source: lab PDF p. 162.**

```c
#include <stdio.h>
int gcd(int a, int b) {
    if (b==0)
        return a;
    return gcd(b, a%b);
}
int main()
{
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);
    printf("GCD of %d and %d = %d\n", a, b, gcd(a, b));
    return 0;
}
```

#### Lab 60 — First N prime numbers using a function

> [!question] Question
> Read an integer `n` and write a function that tests whether a number is prime. Use it to print the first `n` prime numbers on one line, separated by spaces.

**Source: lab PDF p. 165.**

```c
#include <stdio.h>
int isPrime(int num) {
    if (num < 2)
        return 0;
    for (int i=2; i*i<=num; i++) {
        if (num%i==0)
            return 0;
    }
    return 1;
}
int main() {
    int n, count=0, num=2;
    printf("Enter n: ");
    scanf("%d", &n);
    printf("First %d prime numbers are:\n", n);
    while (count<n) {
        if (isPrime(num)) {
            printf("%d ", num);
            count++;
        }
        num++;
    }
    printf("\n");
    return 0;
}
```

#### Lab 61 — Recursive Fibonacci

> [!question] Question
> Read the number of terms `n`. Write a recursive function that returns a Fibonacci term and use it to print the first `n` terms, starting with `0 1`. For example, `n = 7` gives `0 1 1 2 3 5 8`.

**Source: lab PDF p. 168.**

Uses recursive fib(0)=0 and fib(1)=1. Use a small non-negative N; this direct recursion repeats work.

```c
#include <stdio.h>
int fib(int n) {
    if (n==0)
        return 0;
    if (n==1)
        return 1;
    return fib(n-1) + fib(n-2);
}
int main() {
    int n;
    printf("Enter N: ");
    scanf("%d", &n);
    printf("First %d Fibonacci terms are:\n", n);
    for (int i=0; i<n; i++)
        printf("%d ", fib(i));
    printf("\n");
    return 0;
}
```

#### Lab 62 — Palindrome using a function

> [!question] Question
> Read a string and pass it to a function that checks whether it is a palindrome. Use the return value in `main` to print the result.

**Source: lab PDF p. 171.**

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

#### Lab 63 — Sort names in alphabetical order using functions

> [!question] Question
> Read `n` and then `n` names, one per line. Write a sorting function that calls a separate comparison function to compare two names. Print the names in alphabetical order, one per line.

**Source: lab PDF p. 174.**

```c
#include <stdio.h>
#include <string.h>
int compare(char a[], char b[]) {
    return strcmp(a, b);
}
void Sort(char names[][100], int n) {
    char temp[100];
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (compare(names[j], names[j + 1]) > 0) {
                strcpy(temp, names[j]);
                strcpy(names[j], names[j + 1]);
                strcpy(names[j + 1], temp);
            }
        }
    }
}
int main()
{
    int n;
    char names[100][100];
    printf("Enter number of names: ");
    scanf("%d", &n);
    printf("Enter %d names:\n", n);
    for (int i=0; i<n; i++){
        scanf(" %[^\n]", names[i]);
    }
    Sort(names, n);
    printf("Names in alphabetical order:\n");
    for (int i=0; i<n; i++) {
        printf("%s\n", names[i]);
    }
    return 0;
}
```

### Pointers

#### Lab 64 — Sum using pointers

> [!question] Question
> Read two integers through pointers. Use the pointers to compute and print the sum of the two values.

**Source: lab PDF p. 177.**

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

#### Lab 65 — Greatest and smallest of three numbers using pointers

> [!question] Question
> Read three integers and use pointers to find and print the greatest and smallest of the three.

**Source: lab PDF p. 180.**

```c
#include <stdio.h>
int main() {
    int a, b, c;
    int *p1 = &a, *p2 = &b, *p3=&c;
    int *greatest, *smallest;
    printf("Enter three numbers: ");
    scanf("%d %d %d", p1, p2, p3);
    greatest=p1;
    smallest=p1;
    if (*p2 > *greatest)
        greatest = p2;
    if (*p3 > *greatest)
        greatest = p3;
    if (*p2 < *smallest)
        smallest = p2;
    if (*p3 < *smallest)
        smallest = p3;
    printf("Greatest = %d\n", *greatest);
    printf("Smallest = %d\n", *smallest);
    return 0;
}
```

#### Lab 66 — String length using a pointer

> [!question] Question
> Read a string. Use a pointer to walk through its characters until the null terminator, then print the length.

**Source: lab PDF p. 182.**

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

#### Lab 67 — Array sum using a pointer

> [!question] Question
> Read `n` and `n` integers into an array. Use a pointer to access the array elements and print their sum.

**Source: lab PDF p. 185.**

```c
#include <stdio.h>
int main()
{
    int n, a[100], sum=0, *p=a;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements:\n", n);
    for (int i=0; i<n; i++)
        scanf("%d", p+i);
    for (int i=0; i<n; i++)
        sum+=*(p+i);
    printf("Sum of array elements = %d\n", sum);
    return 0;
}
```

#### Lab 68 — Substring using strstr

> [!question] Question
> Read a main string and a substring. Use `strstr` to locate the first occurrence. If found, print the part of the main string from that match to its end. Otherwise print a message that the substring was not found.

**Source: lab PDF p. 188.**

```c
#include <stdio.h>
#include <string.h>
int main()
{
    char s[100], sub[100], *p;
    printf("Enter main string: ");
    scanf("%[^\n]", s);
    printf("Enter substring: ");
    scanf(" %[^\n]", sub);
    p=strstr(s, sub);
    if (p != NULL) {
        printf("Substring found\n");
        printf("First occurrence: %s\n", p);
    } else {
        printf("Substring not found\n");
    }
    return 0;
}
```

### Structures

#### Lab 69 — Personal information using a structure

> [!question] Question
> Define a structure named `personal` for a name, date of joining and salary. Read those fields for one person, with the date in `DD/MM/YYYY`, and display all three fields with salary to two decimal places.

**Source: lab PDF p. 191.**

The source declares name[500]; that size is preserved.

```c
#include <stdio.h>
struct personal {
    char name[500];
    char doj[50];
    float salary;
};
int main()
{
    struct personal p;
    printf("Enter name: ");
    scanf("%[^\n]", p.name);
    printf("Enter date of joining (DD/MM/YYYY): ");
    scanf("%s", p.doj);
    printf("Enter salary: ");
    scanf("%f", &p.salary);
    printf("Personal Information\n");
    printf("Name: %s\n", p.name);
    printf("Date of Joining: %s\n", p.doj);
    printf("Salary: %.2f\n", p.salary);
    return 0;
}
```

#### Lab 70 — Sort students by total marks

> [!question] Question
> Write a C program that uses an array of student structures. Read `n`, then each student’s roll number, name and marks in three subjects. Calculate each student’s total, sort the records in descending order of total marks, and print the roll number, name and total for each student. Show totals to two decimal places.
>
> For the lab’s exact layout, put one tab between `Roll No` and `Name` and two tabs between `Name` and `Total Marks` in the heading. On each data row, put two tabs after the roll number and left-align the name in a field 15 characters wide, followed by a space and the total.

**Source: lab PDF p. 194.**

Reads three marks, computes totals and sorts whole student records in descending total. Names are single words in this program.

```c
#include <stdio.h>
struct student {
    int roll;
    char name[100];
    float total;
};
int main() {
    int n;
    printf("Enter number of students: ");
    if (scanf("%d", &n) != 1) {
        return 0;
    }
    struct student s[n], t;
    for (int i=0; i<n; i++) {
        float m1, m2, m3;
        printf("Enter details of Student %d\nRoll No: ", i+1);
        scanf("%d", &s[i].roll);
        printf("Name: ");
        scanf("%s", s[i].name);
        printf("Enter marks in 3 subjects: ");
        scanf("%f %f %f", &m1, &m2, &m3);
        s[i].total = m1+m2+m3;
    }
    for (int i=0; i<n; i++) {
        for (int j=i+1; j<n; j++) {
            if (s[i].total < s[j].total) {
                t = s[i];
                s[i] = s[j];
                s[j] = t;
            }
        }
    }
    printf("Roll No\tName\t\tTotal Marks\n");
    for (int i=0; i<n; i++) {
        printf("%d\t\t%-15s %.2f\n", s[i].roll, s[i].name, s[i].total);
    }
    return 0;
}
```

#### Lab 71 — Employees above average net salary

> [!question] Question
> Read `n` employee records into an array of structures. Each record has an employee number, name, basic salary and HRA. Calculate net salary as basic salary plus HRA, find the average net salary, and print the average followed by the full records for employees strictly above it. Print salary amounts to two decimal places.

**Source: lab PDF p. 198.**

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

#### Lab 72 — Date after adding 45 days

> [!question] Question
> Define a `Date` structure with day, month and year. Read a valid date as `DD MM YYYY`, add 45 days, and print the new date as `DD/MM/YYYY`. Handle month lengths, leap years and year rollover.

**Source: lab PDF p. 203.**

Assumes a valid starting date. Adds 45 to day, then carries excess days into later months/years.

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

---

## Part 2 — Pattern handout programs

These follow **all 72 lab programs**, as requested. Original handout numbers 1–14 are kept. The six later unnumbered examples are numbered 15–20 here for navigation. The “4 alternative” block is the second implementation printed under Pattern 4.

Old screen-clearing/key-wait calls are omitted. Missing comment endings from the handout are omitted with their incomplete introductory comment, not left to swallow the program. Pattern 8's malformed scanf is corrected. For examples where code and pictured output disagree, the difference is explained instead of claiming they match.

### Pattern index

- [[#Pattern 1 — Star square]]
- [[#Pattern 2 — Increasing star triangle]]
- [[#Pattern 3 — Right-aligned star triangle]]
- [[#Pattern 4 — Inverted right-aligned star triangle]]
- [[#Pattern 4 alternative — Alternative inverted triangle]]
- [[#Pattern 5 — Decreasing star triangle]]
- [[#Pattern 6 — Star pyramid with running t]]
- [[#Pattern 7 — Joined star triangles]]
- [[#Pattern 8 — Floyd's triangle]]
- [[#Pattern 9 — Mirrored numbers around zero]]
- [[#Pattern 10 — Repeated row-number pyramid]]
- [[#Pattern 11 — Increasing number triangle]]
- [[#Pattern 12 — Odd-width number pyramid]]
- [[#Pattern 13 — Mirrored alphabet triangle]]
- [[#Pattern 14 — All three-letter combinations of A B C]]
- [[#Pattern 15 — Alternating zeros and ones]]
- [[#Pattern 16 — Fibonacci triangle]]
- [[#Pattern 17 — Palindromic number diamond]]
- [[#Pattern 18 — Large digit 7]]
- [[#Pattern 19 — Multiplication-number diamond]]
- [[#Pattern 20 — Triangle of 1 followed by zeros]]

### Pattern 1 — Star square

> [!question] Question
> Print a square of stars with five rows and five stars per row.

**Expected pattern**

```text
 *  *  *  *  *
 *  *  *  *  *
 *  *  *  *  *
 *  *  *  *  *
 *  *  *  *  *
```

**Source: pattern PDF p. 1.**

```c
#include <stdio.h>
int main()
{
    int i,j;
    for(i=0; i<5; i++)
    {
        for(j=0; j<5; j++)
        {
            printf(" * ");
        }
        printf("\n");
    }
}
```

### Pattern 2 — Increasing star triangle

> [!question] Question
> Print a left-aligned star triangle with five rows, increasing from one star to five.

**Expected pattern**

```text
 *
 *  *
 *  *  *
 *  *  *  *
 *  *  *  *  *
```

**Source: pattern PDF p. 1.**

```c
#include <stdio.h>
int main()
{
    int i,j;
    for(i=0; i<5; i++)
    {
        for(j=0; j<=i; j++)

        {
            printf(" * ");
        }
        printf("\n");
    }
}
```

### Pattern 3 — Right-aligned star triangle

> [!question] Question
> Print a right-aligned star triangle with five rows, increasing from one star to five.

**Expected pattern**

```text
     *
    **
   ***
  ****
 *****
```

**Source: pattern PDF p. 2.**

```c
#include <stdio.h>
int main()
{
    int i,j,k;
    for(i=1; i<=5; i++)
    {
        for(j=5; j>=i; j--)
        {
            printf(" ");
        }
        for(k=1; k<=i; k++)
        {
            printf("*");
        }
        printf("\n");
    }
}
```

### Pattern 4 — Inverted right-aligned star triangle

> [!question] Question
> Print an inverted star triangle with five rows. Start with five stars and increase the indentation as the rows shrink to one star.

**Expected pattern**

```text
  *****
   ****
    ***
     **
      *
```

**Source: pattern PDF p. 3.**

```c
#include <stdio.h>
int main()
{
    int i,j,k,samp=1;
    for(i=5; i>=1; i--)
    {
        for(k=samp; k>=0; k--)
        {
            printf(" "); // only 1 space
        }
        for(j=i; j>=1; j--)
        {
            printf("*");
        }
        samp = samp + 1;
        printf("\n");
    }
}
```

### Pattern 4 alternative — Alternative inverted triangle

> [!question] Question
> Print a decreasing star triangle with another pair of nested loops. The alternative shown here left-aligns the stars.

**Expected pattern**

```text
*****
****
***
**
*
```

**Source: pattern PDF p. 3.**

This second version prints a left-aligned decreasing triangle, with trailing spaces; it does not place the leading spaces used by the first version. Both source versions are included.

```c
#include <stdio.h>
int main()
{
    int i,j,k;
    for(i=1; i<=5; i++)
    {
        for(j=5; j>=i; j--)
        {
            printf("*");
        }
        for(k=1; k<=i; k++)
        {
            printf(" ");
        }
        printf("\n");
    }
}
```

### Pattern 5 — Decreasing star triangle

> [!question] Question
> Print a left-aligned inverted star triangle with five rows, decreasing from five stars to one.

**Expected pattern**

```text
 *  *  *  *  *
 *  *  *  *
 *  *  *
 *  *
 *
```

**Source: pattern PDF p. 4.**

```c
#include <stdio.h>
int main()
{
    int i,j;
    for(i=5; i>=1; i--)
    {
        for(j=1; j<=i; j++)
        {
            printf(" * ");
        }
        printf("\n");
    }
}
```

### Pattern 6 — Star pyramid with running t

> [!question] Question
> Print a centred star pyramid with five rows. Row `i` has `i` space-separated stars, with fewer leading spaces on each successive row.

**Expected pattern**

```text
    *
   * *
  * * *
 * * * *
* * * * *
```

**Source: pattern PDF p. 4.**

**As printed in the source:** t increases inside the star loop, so later rows do not remain centred. The original printing logic is retained first, followed by a simple corrected centring version.

```c
#include <stdio.h>
int main()
{
    int i,j,k,t=0;
    for(i=1; i<=5; i++)
    {
        for(k=t; k<5; k++)
        {
            printf(" ");
        }
        for(j=0; j< i; j++)
        {
            printf(" * ");
            t = t + 1;
        }
        printf("\n");
    }
}
```

**Corrected centring version:**

```c
#include <stdio.h>
int main()
{
    int i, j, k;
    for (i=1; i<=5; i++)
    {
        for (k=1; k<=5-i; k++)
            printf(" ");
        for (j=1; j<=i; j++)
            printf("* ");
        printf("\n");
    }
    return 0;
}
```

### Pattern 7 — Joined star triangles

> [!question] Question
> Print a right-aligned star triangle that grows from one to five stars and then shrinks to one. Print the widest row once.

**Expected pattern**

```text
     *
    **
   ***
  ****
 *****
  ****
   ***
    **
     *
```

**Source: pattern PDF p. 5.**

```c
#include <stdio.h>
int main()
{
    int i,j,k,samp=1;
    for(i=1; i<=5; i++)
    {
        for(k=samp; k<=5; k++)
        {
            printf(" ");
        }
        for(j=0; j< i; j++)
        {
            printf("*");
        }
        samp = samp + 1;
        printf("\n");
    }
    samp = 1;
    for(i=4; i>=1; i--)
    {
        for(k=samp; k>=0; k--)
        {
            printf(" ");
        }
        for(j=i; j>=1; j--)
        {
            printf("*");
        }
        samp = samp + 1;
        printf("\n");
    }
}
```

### Pattern 8 — Floyd's triangle

> [!question] Question
> Read a row count and print Floyd’s triangle. The first row is `1`, the second is `2 3`, and each new row has one more consecutive integer.

**Expected pattern for input 5**

```text
  1
  2   3
  4   5   6
  7   8   9  10
 11  12  13  14  15
```

**Source: pattern PDF p. 6.**

The source typo `scanf("%d," &len)` is corrected to `scanf("%d", &len)`.

```c
#include <stdio.h>
int main()
{
    int rw, c, no=1 ,len;
    printf("Enter number of rows: ");
    scanf("%d", &len);
    for(rw=1; rw<=len; rw++)
    {
        printf("\n");
        for(c=1; c<=rw; c++)
        {
            printf(" %2d ", no);
            no++;
        }
    }
}
```

### Pattern 9 — Mirrored numbers around zero

> [!question] Question
> Read `n` and print rows numbered from 0 through `n`. In row `i`, count down from `i` to `0` and then back up to `i`. Align the zeros in the middle.

**Expected pattern for input 5**

```text
                 0
              1  0  1
           2  1  0  1  2
        3  2  1  0  1  2  3
     4  3  2  1  0  1  2  3  4
  5  4  3  2  1  0  1  2  3  4  5
```

**Source: pattern PDF p. 7.**

**Original printing code, for reference:** the handout contains `goto(x,y+1)`, which is invalid C, and a malformed scanf. The old cursor-position approach also depends on a console library.

```text
#include <stdio.h>
int main()
{
    int no,i,y,x=35;
    printf("Enter number of rows: ");
    scanf("%d", &no);
    for(y=0;y<=no;y++)
    {
        goto(x,y+1);
        for(i=0-y; i<=y; i++)
        {
            printf(" %3d ", abs(i));
            x=x-3;
        }
    }
}
```

**Runnable version in the same simple loop style:** leading spaces replace cursor positioning; abs(i) and the original y=0..no row convention are retained. Input 5 therefore makes 6 rows, matching the handout's shown zero-centred pattern.

```c
#include <stdio.h>
#include <stdlib.h>
int main()
{
    int no, i, y;
    printf("Enter number of rows: ");
    scanf("%d", &no);
    for (y=0; y<=no; y++)
    {
        for (i=0; i<no-y; i++)
            printf("   ");
        for (i=0-y; i<=y; i++)
            printf("%3d", abs(i));
        printf("\n");
    }
    return 0;
}
```

### Pattern 10 — Repeated row-number pyramid

> [!question] Question
> Print a centred triangle with five rows. Row `i` contains `i` copies of the number `i`.

**Expected pattern**

```text
     1
    2 2
   3 3 3
  4 4 4 4
 5 5 5 5 5
```

**Source: pattern PDF p. 7.**

```c
#include <stdio.h>
int main()
{
    int i, j=5, k, x;
    for(i=1;i<=5;i++)
    {
        for(k=1;k<=j;k++)
        {
            printf(" ");
        }
        for(x=1;x<=i;x++)

        {
            printf("%d",i);
            printf(" ");
        }
        printf("\n");
        j=j-1;
    }
}
```

### Pattern 11 — Increasing number triangle

> [!question] Question
> Read a row count. Print a centred triangle in which row `i` contains the numbers `1` through `i`.

**Expected pattern for input 5**

```text
      1
     1 2
    1 2 3
   1 2 3 4
  1 2 3 4 5
```

**Source: pattern PDF p. 8.**

```c
#include <stdio.h>
int main()
{
    int rw,c,no,spc;
    printf("Enter number of rows : ");
    scanf("%d", &no);
    for(rw=1; rw<=no; rw++)
    {
        for(spc=no; spc>=rw; spc--)
        {
            printf(" ");
        }
        for(c=1; c<=rw; c++)
        {
            printf("%2d",c);
        }
        printf("\n");
    }
}
```

### Pattern 12 — Odd-width number pyramid

> [!question] Question
> Print five centred rows. On row `i`, print consecutive numbers from `1` through `2i−1`, giving row lengths 1, 3, 5, 7 and 9.

**Expected pattern**

```text
             1
          1  2  3
       1  2  3  4  5
    1  2  3  4  5  6  7
 1  2  3  4  5  6  7  8  9
```

**Source: pattern PDF p. 9.**

```c
#include <stdio.h>
int main()
{
    int i,j,k;
    for(i=1; i<=5; i++)
    {
        for(j=1; j<=5-i; j++)
        {
            printf("   ");
        }
        for(k=1; k<=2*i-1; k++)
        {
            printf(" %d ",k);
        }
        printf("\n");
    }
}
```

### Pattern 13 — Mirrored alphabet triangle

> [!question] Question
> Print seven centred rows of mirrored letters. The first row runs from A to G and then G to A. Shorten the run by one letter each row, ending with `A A`.

**Expected pattern**

```text
 A B C D E F G G F E D C B A
   A B C D E F F E D C B A
     A B C D E E D C B A
       A B C D D C B A
         A B C C B A
           A B B A
             A A
```

**Source: pattern PDF p. 9.**

```c
#include <stdio.h>
int main()

{
    int i,j,asci,spc;
    for(i=7; i>=1; i--)
    {
        for(spc=6; spc>=i; spc--)
        {
            printf("  ");
        }
        asci=65;
        for(j=1; j<=i; j++)
        {
            printf("%2c",asci++);
        }
        for(j=i-1; j>=0; j--)
        {
            printf("%2c",--asci);
        }
        printf("\n");
    }
}
```

### Pattern 14 — All three-letter combinations of A B C

> [!question] Question
> Print all 27 three-character combinations using A, B and C. Allow letters to repeat, and list the combinations in order from `AAA` to `CCC`.

**Expected pattern**

```text
 AAA AAB AAC ABA ABB ABC ACA ACB ACC BAA BAB BAC BBA BBB BBC BCA BCB BCC CAA CAB CAC CBA CBB CBC CCA CCB CCC
```

**Source: pattern PDF p. 10.**

```c
#include <stdio.h>
int main()
{
    char ch1, ch2, ch3;
    for(ch1='A' ; ch1<='C' ; ++ch1)
    {
        for(ch2='A' ; ch2<='C' ; ++ch2)
        {
            for(ch3='A' ; ch3<='C' ; ++ch3)
            {
                printf(" %c%c%c", ch1, ch2, ch3);
            }
        }
    }
}
```

### Pattern 15 — Alternating zeros and ones

> [!question] Question
> Print five rows of alternating 0s and 1s. Start with `1`, then `0 1`, then `1 0 1`. Add one entry per row and alternate the starting digit.

**Expected pattern**

```text
1
0 1
1 0 1
0 1 0 1
1 0 1 0 1
```

**Source: pattern PDF p. 11.**

**As printed in the source:** this code starts with 0 and prints 4 rows. The pictured target instead starts with 1 and has 5 rows. Both the source logic and a corrected target version are included.

```c
#include <stdio.h>

int main(void) {
    int i, j;
    for (i = 0; i < 4; i++) {
        for (j = 0; j <= i; j++) {
            if (((i + j) % 2) == 0) {  // Decides on as to which digit to print.
            printf("0");
        } else {
            printf("1");
        }
        printf("\t");
    }
    printf("\n");
}
return 0;
}
```

**Version matching the pictured five-row target:**

```c
#include <stdio.h>
int main()
{
    int i, j;
    for (i=0; i<5; i++)
    {
        for (j=0; j<=i; j++)
        {
            if ((i+j)%2==0)
                printf("1 ");
            else
                printf("0 ");
        }
        printf("\n");
    }
    return 0;
}
```

### Pattern 16 — Fibonacci triangle

> [!question] Question
> Print the Fibonacci sequence on four rows as `0`, `1 1`, `2 3 5`, and `8 13 21`. The final row has three entries in the supplied exercise.

**Expected pattern**

```text
0
1 1
2 3 5
8 13 21
```

**Source: pattern PDF p. 11.**

```c
#include <stdio.h>

int main(void) {
    int i, j, a = 0, b = 1, temp = 1;
    for (i = 1; i <= 4; i++) {
        for (j = 1; j <= i; j++) {
            if (i == 1 && j == 1) { // Prints the '0' individually first
            printf("0");
            continue;
        }
        printf("%d ", temp);  // Prints the next digit in the series
        //Computes the series
        temp = a + b;
        a = b;
        b = temp;
        if (i == 4 && j == 3) { // Skips the 4th character of the base
        break;
    }
}
printf("\n");
}
return 0;
}
```

### Pattern 17 — Palindromic number diamond

> [!question] Question
> Print seven rows forming a palindromic number diamond. The rows are `1`, `121`, `12321`, `1234321`, `12321`, `121`, and `1`.

**Expected pattern**

```text
1

121

12321

1234321

12321

121

1
```

**Source: pattern PDF p. 12.**

The source uses puts("\n"), so it leaves blank lines between rows. The seven-row number sequence itself is unchanged.

```c
#include <stdio.h>

void sequence(int x);
int main() {
    /* c taken for columns */
    int i, x = 0, num = 7;
    for (i = 1; i <= num; i++) {
        if (i <= (num / 2) + 1) {
            x = i;
        } else {
            x = 8 - i;
        }
        sequence(x);
        puts("\n");
    }
    return 0;
}

void sequence(int x) {
    int j;

    for (j = 1; j < x; j++) {
        printf("%d", j);
    }
    for (j = x; j > 0; j--) {
        printf("%d", j);
    }
}
```

### Pattern 18 — Large digit 7

> [!question] Question
> Draw a large `7` using the digit 7. Print eleven 7s across the top, then ten rows with one 7 each, shifting it left by one position per row.

**Expected pattern**

```text
77777777777
         7
        7
       7
      7
     7
    7
   7
  7
 7
7
```

**Source: pattern PDF p. 12.**

```c
#include <stdio.h>

int main(void) {
    int i, j;
    for (i = 11; i >= 1; i--) {
        for (j = 1; j <= i; j++) {
            if (i == 11) {

                printf("7");  // Makes sure the base is printed completely
                continue;
            } else if (j == i) { // Hollows the rest
            printf("7");
        } else {
            printf(" ");
        }
    }
    printf("\n");
}
return 0;
}
```

### Pattern 19 — Multiplication-number diamond

> [!question] Question
> Print a multiplication pattern with five rows. Use the rows `1`, `2 4`, `3 6 9`, `2 4`, and `1`.

**Expected pattern**

```text
 1
 2 4
 3 6 9
 2 4
 1
```

**Source: pattern PDF p. 13.**

```c
#include <stdio.h>
int main(void) {
    int i,j;
    for (i=1; i<=3 ; i++) {
        for (j=1; j<=i; j++)  {
            printf("%2d", (i*j));
        }
        printf("\n");
    }
    for (i=2; i>=1; i--) { // As they share the same base
    for (j=1; j<=i; j++)  {
        printf("%2d",i*j);
    }
    printf("\n");
}
return 0;
}
```

### Pattern 20 — Triangle of 1 followed by zeros

> [!question] Question
> Print thirteen rows. Every row starts with `1` and the remaining entries are `0`. Increase the row length from 1 to 7 and then decrease it from 6 to 1.

**Expected pattern**

```text
 1
 1 0
 1 0 0
 1 0 0 0
 1 0 0 0 0
 1 0 0 0 0 0
 1 0 0 0 0 0 0
 1 0 0 0 0 0
 1 0 0 0 0
 1 0 0 0
 1 0 0
 1 0
 1
```

**Source: pattern PDF p. 13.**

```c
#include <stdio.h>

int main(void) {
    int i,j;
    for (i=1; i<=7; i++) {
        for (j=1; j<=i; j++) {
            if (j==1) {           // Applying the condition
            printf(" 1");
        } else {
            printf(" 0");
        }
    }
    printf("\n");
}
for (i=6; i>=1; i--) {  //As it shares the same base i=6
for (j=1; j<=i; j++) {
    if (j==1) {   // Applying the condition
    printf(" 1");
} else {
    printf(" 0");
}
}
printf("\n");
}
return 0;
}
```
