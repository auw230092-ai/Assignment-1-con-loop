#include <stdio.h>
#include <math.h>

int main(void)
{
    int total, attended;
    printf("Enter total classes: ");
    scanf("%d", &total);

    printf("Enter attended classes: ");
    scanf("%d", &attended);

    float attendance = (attended * 100.0) / total;

    if (attendance >= 75)
    {
        printf("Allowed to sit in exam\n");
    }
    else
    {
        printf("Not allowed\n");
        int needed = ceil(0.75 * total - attended);
        printf("More classes needed: %d\n", needed);
    }

    return 0;
}
