#include <stdio.h>
void main()
{
    int peak;
    printf("IR FUNCTIONAL GROUP IDENTIFICATION\n");
    printf("\n1. Identify Functional Group");
    printf("\n2. Exit");
    printf("\n\nEnter your choice: ");
    scanf("%d", &peak);
    if (peak == 1)
    {
        float wavenumber;
        printf("Enter IR peak value (cm^-1): ");
        scanf("%f", &wavenumber);
        if (wavenumber >= 1690 && wavenumber <= 1710)
        {
            printf("Functional Group: C=O");
        }
        else if (wavenumber >= 3200 && wavenumber <= 3600)
        {
            printf("Functional Group: O-H");
        }
        else if (wavenumber >= 2850 && wavenumber <= 3000)
        {
            printf("Functional Group: C-H");
        }
        else
        {
            printf("No matching functional group found.");
        }
    }
    else if (peak == 2)
    {
        printf("Program Exited.");
    }
    else
    {
        printf("Invalid Choice!");
    }
}