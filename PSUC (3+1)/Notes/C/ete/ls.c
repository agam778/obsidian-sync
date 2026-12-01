#include <stdio.h>

int main()
{
    int r, c, a[100][100];
    printf("Enter number of rows and columns: ");
    scanf("%d %d", &r, &c);
    printf("Enter elements:");
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    int t;
    printf("Enter element to search: ");
    scanf("%d", &t);

    int cunt = 0;
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            if (a[i][j] == t)
            {
                cunt++;
            }
        }
    }

    if (cunt == 0)
    {
        printf("%d not found in the matrix\n", t);
    }
    else
    {
        printf("%d occurs %d times in the matrix\n", t, cunt);
    }
}