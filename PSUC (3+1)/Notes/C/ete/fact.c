#include <stdio.h>

void Fact(int n, int *f)
{
    int fact = 1;

    for (int i = 1; i <= n; i++)
        fact *= i;

    *f = fact;
}

int main()
{
    int n = 5, f;

    Fact(n, &f);

    printf("%d\n", f);
    return 0;
}