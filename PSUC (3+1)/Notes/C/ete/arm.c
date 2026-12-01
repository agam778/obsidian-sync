#include <stdio.h>

int main()
{
    int n = 678, temp = n, digit = 0, sum = 0, digits = 0, power = 0;

    do
    {
        temp /= 10;
        digits++;
    } while (temp > 0);

    temp = n;

    while (temp > 0)
    {
        digit = temp % 10;
        power = 1;
        for (int i=1; i<=digits; i++) {
            power = power*digit;
        }
    }

    if (sum == n)
    {
        printf("It is an armstrong number\n");
    }
    else
    {
        printf("It is not an armstrong number\n");
    }
}