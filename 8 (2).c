#include <stdio.h>

int main(void)
{
    int seat, booked = 0, empty = 0;

    for (int i = 0; i < 40; i++)
    {
        printf("Enter 1 (booked) or 0 (empty): ");
        scanf("%d", &seat);

        if (seat == 1)
            booked++;
        else
            empty++;

        if (booked == 40)
            break;
    }

    printf("Total booked = %d\n", booked);
    printf("Total empty = %d\n", empty);

    return 0;
}
