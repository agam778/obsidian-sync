#include <stdio.h>

int isPrime(int n)
{
    if (n < 2)
        return 0;
    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

int main()
{
    int n, count = 0, num = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    while (num < n)
    {
        if (isPrime(num))
        {
            count++;
            printf("Number: %d\n", num);
        }
        num++;
    }

    printf("Count: %d", count);
}