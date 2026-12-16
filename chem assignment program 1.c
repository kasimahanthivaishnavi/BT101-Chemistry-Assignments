
#include <stdio.h>

void main()
{
    float S, V, M, hardness;
    float temp, perm, total;

    printf("WATER HARDNESS CALCULATION\n");

    printf("Enter volume of water sample (mL): ");
    scanf("%f", &S);

    printf("Enter volume of EDTA used (mL): ");
    scanf("%f", &V);

    printf("Enter molarity of EDTA: ");
    scanf("%f", &M);

    if (S <= 0 || V < 0 || M < 0)
    {
        printf("Invalid input!");
    }
    else
    {
        hardness = (V * M * 100000) / S;

        printf("\nTotal Hardness = %.2f ppm\n", hardness);

        if (hardness < 60)
            printf("Water is Soft");
        else if (hardness <= 120)
            printf("Water is Moderately Hard");
        else if (hardness <= 180)
            printf("Water is Hard");
        else
            printf("Water is Very Hard");

        printf("\n\nEnter Temporary Hardness: ");
        scanf("%f", &temp);

        printf("Enter Permanent Hardness: ");
        scanf("%f", &perm);

        total = temp + perm;

        if (temp < 0 || perm < 0 || total <= 0)
        {
            printf("Invalid hardness values!");
        }
        else
        {
            printf("Temporary Hardness = %.2f%%",
                   (temp / total) * 100);

            printf("\nPermanent Hardness = %.2f%%",
                   (perm / total) * 100);
        }
    }
}
