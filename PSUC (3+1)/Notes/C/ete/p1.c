#include <stdio.h>

int main()
{
    for (int i = 1; i <= 5; i++)
    {
        int n = i;
        for (int j = 0; j < i; j++)
        {
            printf("%d ", n);
            n += 2;
        }
        printf("\n");
    }
}