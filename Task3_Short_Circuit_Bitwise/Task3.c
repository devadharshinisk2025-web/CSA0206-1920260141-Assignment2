
#include <stdio.h>

int main()
{
    int a = 10, b = 5;
    int count = 0;
    int result;
    unsigned int warningFlags = 0;

    printf("SHORT-CIRCUIT AND BITWISE OPERATORS\n");

    // Short-circuit AND operator
    result = (a > 5 && ++count > 0);

    printf("\nShort-circuit AND result = %d\n", result);
    printf("Counter value = %d\n", count);

    // Short-circuit OR operator
    result = (a < 5 || ++count > 0);

    printf("\nShort-circuit OR result = %d\n", result);
    printf("Counter value = %d\n", count);

    // Bitwise AND, OR and XOR
    printf("\nBITWISE OPERATIONS\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);

    // Set warning flag
    warningFlags |= (1U << 0);
    warningFlags |= (1U << 2);

    printf("\nAfter setting flags: %u\n", warningFlags);

    // Clear warning flag
    warningFlags &= ~(1U << 0);

    printf("After clearing flag 0: %u\n", warningFlags);

    // Toggle warning flag
    warningFlags ^= (1U << 1);

    printf("After toggling flag 1: %u\n", warningFlags);

    // Test warning flag
    if (warningFlags & (1U << 2))
        printf("Warning flag 2 is ON\n");
    else
        printf("Warning flag 2 is OFF\n");

    return 0;
}
