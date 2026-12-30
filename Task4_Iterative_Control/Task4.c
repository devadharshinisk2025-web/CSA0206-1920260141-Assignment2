
#include <stdio.h>

int main()
{
    int i, number;
    int sum = 0;

    printf("ITERATIVE CONTROL PROGRAM\n");

    // FOR loop
    printf("\nFOR LOOP:\n");

    for (i = 1; i <= 5; i++)
    {
        printf("%d ", i);
    }

    // WHILE loop
    printf("\n\nWHILE LOOP:\n");

    i = 1;

    while (i <= 5)
    {
        printf("%d ", i);
        i++;
    }

    // DO-WHILE loop
    printf("\n\nDO-WHILE LOOP:\n");

    i = 1;

    do
    {
        printf("%d ", i);
        i++;
    } while (i <= 5);

    // Break statement
    printf("\n\nBREAK STATEMENT:\n");

    for (i = 1; i <= 10; i++)
    {
        if (i == 6)
            break;

        printf("%d ", i);
    }

    // Continue statement
    printf("\n\nCONTINUE STATEMENT:\n");

    for (i = 1; i <= 5; i++)
    {
        if (i == 3)
            continue;

        printf("%d ", i);
    }

    // Sentinel-controlled loop
    printf("\n\nSENTINEL CONTROLLED LOOP:\n");
    printf("Enter numbers (0 to stop):\n");

    while (1)
    {
        scanf("%d", &number);

        if (number == 0)
            break;

        sum = sum + number;
    }

    printf("Sum of entered numbers = %d\n", sum);

    return 0;
}
