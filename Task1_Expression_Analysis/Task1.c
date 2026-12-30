
#include <stdio.h>

int main()
{
    int distance;
    float fare, surcharge, concession, total;
    int peakHour, student;

    printf("CAMPUS TRANSPORT FARE CALCULATOR\n");

    printf("Enter distance in km: ");
    scanf("%d", &distance);

    if (distance <= 0)
    {
        printf("Invalid distance");
        return 0;
    }

    printf("Is it peak hour? (1-Yes, 0-No): ");
    scanf("%d", &peakHour);

    printf("Is student concession applicable? (1-Yes, 0-No): ");
    scanf("%d", &student);

    if ((peakHour != 0 && peakHour != 1) ||
        (student != 0 && student != 1))
    {
        printf("Invalid input");
        return 0;
    }

    // Basic fare calculation
    fare = distance * 5.0;

    // Peak-hour surcharge
    surcharge = peakHour ? 20.0 : 0.0;

    // Total before concession
    total = fare + surcharge;

    // Student concession
    concession = student ? total * 0.10 : 0.0;

    // Final fare
    total = total - concession;

    printf("\n--- FARE DETAILS ---\n");
    printf("Basic Fare = %.2f\n", fare);
    printf("Peak Surcharge = %.2f\n", surcharge);
    printf("Student Concession = %.2f\n", concession);
    printf("Final Fare = %.2f\n", total);

    // Expression analysis
    printf("\n--- EXPRESSION ANALYSIS ---\n");

    printf("Expression 1: 10 + 5 * 2 = %d\n", 10 + 5 * 2);

    printf("Expression 2: (10 + 5) * 2 = %d\n", (10 + 5) * 2);

    printf("Expression 3: 20 / 3 = %d\n", 20 / 3);

    printf("Expression 4: 20.0 / 3 = %.2f\n", 20.0 / 3);

    return 0;
}
