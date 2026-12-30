
#include <stdio.h>

// Function to validate distance
int validateDistance(int distance, int *conditionCount)
{
    (*conditionCount)++;

    if (distance < 0)
        return 0;

    (*conditionCount)++;

    if (distance > 100)
        return 0;

    return 1;
}

int main()
{
    int distance;
    int iterations = 0;
    int validationCalls = 0;
    int conditionCount = 0;
    int validCount = 0;
    int invalidCount = 0;

    printf("TASK 5 - TESTING AND EVALUATION\n");

    printf("\nEnter distance (0 to stop):\n");

    while (1)
    {
        printf("Distance: ");
        scanf("%d", &distance);

        iterations++;

        // Sentinel condition
        if (distance == 0)
            break;

        validationCalls++;

        if (validateDistance(distance, &conditionCount))
        {
            printf("Valid distance\n");
            validCount++;
        }
        else
        {
            printf("Invalid distance\n");
            invalidCount++;
        }
    }

    printf("\n--- TESTING RESULTS ---\n");
    printf("Total iterations: %d\n", iterations);
    printf("Validation calls: %d\n", validationCalls);
    printf("Condition evaluations: %d\n", conditionCount);
    printf("Valid inputs: %d\n", validCount);
    printf("Invalid inputs: %d\n", invalidCount);

    printf("\n--- DESIGN COMPARISON ---\n");
    printf("Design 1: Separate validation conditions\n");
    printf("Design 2: Combined logical condition\n");
    printf("Separate conditions are easier to understand and debug.\n");

    return 0;
}
