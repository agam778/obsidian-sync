#include <stdio.h>

struct Date
{
    int day, month, year;
};

int main()
{
    struct Date d;
    printf("Enter date (DD/MM/YYYY): ");
    scanf("%d/%d/%d", &d.day, &d.month, &d.year);

    d.day += 45;
    while (1)
    {
        int m = d.month, y = d.year;
        int days;
        if (m == 2)
        {
            if ((y % 4 == 0 && y % 100 != 0) || y % 400 == 0)
            {
                days = 29;
            }
            else
            {
                days = 28;
            }
        }
        else if (m == 4 || m == 6 || m == 9 || m == 11)
        {
            days = 30;
        }
        else
        {
            days = 31;
        }

        if (d.day <= days) {
            break;
        }

        d.day = d.day - days;
        d.month++;

        if (d.month>12) {
            d.month=1;
            d.year++;
        }
    }

    printf("Date: %02d/%02d/%04d", d.day, d.month, d.year);
}