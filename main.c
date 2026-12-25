
#include <stdio.h>

int main()
{
    int choice;
    float celsius, fahrenheit, result;

    printf("\n===== TEMPERATURE CONVERTER =====");
    printf("\n1. Celsius to Fahrenheit");
    printf("\n2. Fahrenheit to Celsius");
    printf("\n3. Exit");

    printf("\n\nEnter your choice: ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        printf("Enter temperature in Celsius: ");
        scanf("%f", &celsius);

        result = (celsius * 9.0 / 5.0) + 32.0;

        printf("\nResult: %.2f Fahrenheit\n", result);
    }
    else if (choice == 2)
    {
        printf("Enter temperature in Fahrenheit: ");
        scanf("%f", &fahrenheit);

        result = (fahrenheit - 32.0) * 5.0 / 9.0;

        printf("\nResult: %.2f Celsius\n", result);
    }
    else if (choice == 3)
    {
        printf("Thank you for using Temperature Converter!\n");
    }
    else
    {
        printf("Invalid choice!\n");
    }

    return 0;
}
