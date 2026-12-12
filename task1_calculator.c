
#include <stdio.h>

int main()
{
    float a, b;

    printf("===== SIMPLE CALCULATOR =====\n");

    printf("Enter first number: ");
    scanf("%f", &a);

    printf("Enter second number: ");
    scanf("%f", &b);

    printf("\nAddition = %.2f", a + b);
    printf("\nSubtraction = %.2f", a - b);
    printf("\nMultiplication = %.2f", a * b);

    if (b != 0)
        printf("\nDivision = %.2f\n", a / b);
    else
        printf("\nCannot divide by zero\n");

    return 0;
}
