
#include <stdio.h>

int main()
{
    int distance, vehicle;
    float rate, fare, surcharge, total;

    printf("CAMPUS TRANSPORT FARE CALCULATOR\n");

    printf("Enter distance in km: ");
    scanf("%d", &distance);

    if (distance <= 0)
    {
        printf("Invalid distance. Please enter a positive value.");
        return 0;
    }
    else if (distance <= 5)
    {
        printf("Distance category: Short\n");
    }
    else if (distance <= 15)
    {
        printf("Distance category: Medium\n");
    }
    else
    {
        printf("Distance category: Long\n");
    }

    printf("\nSelect Vehicle Type:\n");
    printf("1. Bus\n");
    printf("2. Van\n");
    printf("3. Car\n");
    printf("Enter choice: ");
    scanf("%d", &vehicle);

    switch (vehicle)
    {
        case 1:
            rate = 5.0;
            break;

        case 2:
            rate = 8.0;
            break;

        case 3:
            rate = 10.0;
            break;

        default:
            printf("Invalid vehicle choice.");
            return 0;
    }

    fare = distance * rate;

    if (distance > 15)
        surcharge = 30.0;
    else if (distance > 5)
        surcharge = 20.0;
    else
        surcharge = 10.0;

    total = fare + surcharge;

    printf("\nIs student concession applicable? (1-Yes, 0-No): ");
    {
        int student;
        scanf("%d", &student);

        if (student == 1)
            total = total - (total * 0.10);
        else if (student != 0)
        {
            printf("Invalid concession choice.");
            return 0;
        }
    }

    printf("\n--- FARE DETAILS ---\n");
    printf("Distance: %d km\n", distance);
    printf("Rate per km: Rs. %.2f\n", rate);
    printf("Basic Fare: Rs. %.2f\n", fare);
    printf("Surcharge: Rs. %.2f\n", surcharge);
    printf("Final Fare: Rs. %.2f\n", total);

    return 0;
}
