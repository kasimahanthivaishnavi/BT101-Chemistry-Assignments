#include <stdio.h>
void main()
{
    float v40, v100, ratio;
    float U, L, H, VI;
    float flash, fire, cloud, pour;
    float vi1, vi2;
    printf("LUBRICANT PROPERTY CALCULATOR\n");
    printf("Enter viscosity at 40 C: ");
    scanf("%f", &v40);
    printf("Enter viscosity at 100 C: ");
    scanf("%f", &v100);
    if (v40 <= 0 || v100 <= 0)
    {
        printf("Invalid viscosity!");
    }
    else
    {
        ratio = v40 / v100;
        printf("\nViscosity Ratio = %.2f", ratio);

        printf("\nEnter U value: ");
        scanf("%f", &U);

        printf("Enter L reference value: ");
        scanf("%f", &L);

        printf("Enter H reference value: ");
        scanf("%f", &H);

        if (L > H && U > 0)
        {
            VI = ((L - U) / (L - H)) * 100;

            printf("\nViscosity Index = %.2f", VI);
        }
        else
        {
            printf("\nInvalid VI reference values.");
        }
        printf("\nEnter Flash Point: ");
        scanf("%f", &flash);
        printf("Enter Fire Point: ");
        scanf("%f", &fire);
        printf("Enter Cloud Point: ");
        scanf("%f", &cloud);
        printf("Enter Pour Point: ");
        scanf("%f", &pour);
        if (fire > flash)
            printf("\nFire Point is higher than Flash Point.");
        else
            printf("\nCheck Flash and Fire Point values.");

        printf("\nCloud Point = %.2f C", cloud);
        printf("\nPour Point = %.2f C", pour);

        printf("\n\nEnter VI of Lubricant 1: ");
        scanf("%f", &vi1);

        printf("Enter VI of Lubricant 2: ");
        scanf("%f", &vi2);

        if (vi1 > vi2)
            printf("Lubricant 1 has higher VI.");
        else if (vi2 > vi1)
            printf("Lubricant 2 has higher VI.");
        else
            printf("Both have equal VI.");
    }
}
