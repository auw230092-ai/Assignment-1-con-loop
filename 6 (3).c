#include <stdio.h>

int main(void)
{
    float hours, total = 0;
    int low_days = 0;

    for (int i = 1; i <= 7; i++)
    {
        printf("Enter hours for day %d: ", i);
        scanf("%f", &hours);

        total += hours;
        if (hours < 2)
            low_days++;
    }

    printf("Total hours = %.2f\n", total);
    printf("Average hours = %.2f\n", total / 7);
    printf("Days below 2 hours = %d\n", low_days);

    return 0;
}
