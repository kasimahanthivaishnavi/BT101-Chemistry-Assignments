#include <stdio.h>
void main()
{
    float A, epsilon, l, concentration;
    printf("BEER-LAMBERT LAW CALCULATOR\n");
    printf("Enter Absorbance (A): ");
    scanf("%f", &A);
    printf("Enter Molar Absorptivity (Epsilon): ");
    scanf("%f", &epsilon);
    printf("Enter Path Length (l): ");
    scanf("%f", &l);
    if (epsilon <= 0 || l <= 0 || A < 0)
    {
        printf("Invalid Input!");
    }
    else
    {
        concentration = A / (epsilon * l);
        printf("\nConcentration = %.4f mol/L",
               concentration);
    }
}
