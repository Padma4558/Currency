
#include <stdio.h>

int currency_conversion()
{
    int choice;
    double amount, converted;

    // Predefined exchange rates
    double USD = 0.012;
    double EUR = 0.011;
    double GBP = 0.0095;

    printf("===== CURRENCY CONVERSION SYSTEM =====\n");
    printf("1. INR to USD\n");
    printf("2. INR to EUR\n");
    printf("3. INR to GBP\n");
    printf("4. USD to INR\n");
    printf("5. EUR to INR\n");
    printf("6. GBP to INR\n");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    printf("Enter amount: ");
    scanf("%lf", &amount);

    switch(choice)
    {
        case 1:
            converted = amount * USD;
            printf("INR %.2lf = USD %.2lf\n", amount, converted);
            break;

        case 2:
            converted = amount * EUR;
            printf("INR %.2lf = EUR %.2lf\n", amount, converted);
            break;

        case 3:
            converted = amount * GBP;
            printf("INR %.2lf = GBP %.2lf\n", amount, converted);
            break;

        case 4:
            converted = amount / USD;
            printf("USD %.2lf = INR %.2lf\n", amount, converted);
            break;

        case 5:
            converted = amount / EUR;
            printf("EUR %.2lf = INR %.2lf\n", amount, converted);
            break;

        case 6:
            converted = amount / GBP;
            printf("GBP %.2lf = INR %.2lf\n", amount, converted);
            break;

        default:
            printf("Invalid choice!\n");
    }

    return 0;
}
