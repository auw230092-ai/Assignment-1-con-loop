#include <stdio.h>

int main(void)
{
    float price, total = 0;

    while (1)
    {
        printf("Enter price (0 to stop): ");
        scanf("%f", &price);

        if (price == 0)
            break;

        total += price;
    }

    float discount;
    if (total > 2000)
        discount = total * 0.15;
    else
        discount = total * 0.05;

    printf("Total = %.2f\n", total);
    printf("Discount = %.2f\n", discount);
    printf("Final = %.2f\n", total - discount);

    return 0;
}
