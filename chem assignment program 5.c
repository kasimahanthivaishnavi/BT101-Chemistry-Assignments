#include <stdio.h>
void main()
{
    int z, i, remaining;
    int shell[4] = {0, 0, 0, 0};
    int capacity[4] = {2, 8, 8, 2};
    int period, valence;
    printf("ELECTRONIC CONFIGURATION\n");
    printf("Enter atomic number (1-20): ");
    scanf("%d", &z);
    if (z < 1 || z > 20)
    {
        printf("Invalid Atomic Number!");
    }
    else
    {
        remaining = z;
        for (i = 0; i < 4; i++)
        {
            if (remaining >= capacity[i])
            {
                shell[i] = capacity[i];
                remaining = remaining - capacity[i];
            }
            else
            {
                shell[i] = remaining;
                remaining = 0;
            }
        }
        period = 1;
        for (i = 0; i < 4; i++)
        {
            if (shell[i] > 0)
                period = i + 1;
        }
        valence = shell[period - 1];
        printf("\nElectronic Configuration: ");
        for (i = 0; i < period; i++)
        {
            printf("%d", shell[i]);
            if (i < period - 1)
                printf(",");
        }
        printf("\nPeriod = %d", period);
        if (z <= 4 || (z >= 11 && z <= 12) ||
            z >= 19)
            printf("\nBlock = s-block");
        else
            printf("\nBlock = p-block");

        printf("\nValence Electrons = %d", valence);

        printf("\nClassification = Representative Element");
    }
}
