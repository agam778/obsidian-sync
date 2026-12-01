#include <stdio.h>
#include <math.h>

int main()
{
    int n, a[100][100];
    printf("Enter size of square matrix: ");
    scanf("%d", &n);
    printf("Enter elements of square matrix: ");
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    int trace = 0, sqSum = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            sqSum += a[i][j] * a[i][j];
        }
        trace += a[i][i];
    }

    double norm = sqrt(sqSum);
    printf("Trace: %d\nNorm: %.2f\n", trace, norm);
    return 0;
}