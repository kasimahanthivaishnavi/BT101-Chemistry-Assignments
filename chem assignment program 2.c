#include <stdio.h>
void main()
{
    int choice;
    float volume, Ca, Mg;
    float lime, soda, totalLime, totalSoda;
    printf("BOILER WATER TREATMENT\n");
    printf("1. Calculate Lime-Soda Requirement\n");
    printf("2. Display Softening Methods\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
    if (choice == 1)
    {
        printf("Enter volume of water (litres): ");
        scanf("%f", &volume);

        printf("Enter Calcium hardness (mg/L): ");
        scanf("%f", &Ca);

        printf("Enter Magnesium hardness (mg/L): ");
        scanf("%f", &Mg);
        if (volume <= 0 || Ca < 0 || Mg < 0)
        {
            printf("Invalid input!");
        }
        else
        {
            lime = 0.74 * (Ca + 2 * Mg);
            soda = 1.06 * (Ca + Mg);

            totalLime = (lime * volume) / 1000000;
            totalSoda = (soda * volume) / 1000000;

            printf("\nLime Required = %.3f mg/L", lime);
            printf("\nSoda Required = %.3f mg/L", soda);

            printf("\nTotal Lime = %.4f kg", totalLime);
            printf("\nTotal Soda = %.4f kg", totalSoda);

            printf("\nTotal Chemicals = %.4f kg",
                   totalLime + totalSoda);
        }
    }
    else if (choice == 2)
    {
        printf("\n1. Lime-Soda Process");
        printf("\nUses lime and soda to remove hardness.");

        printf("\n\n2. Zeolite Process");
        printf("\nExchanges calcium and magnesium ions with sodium ions.");

        printf("\n\n3. Ion Exchange Process");
        printf("\nRemoves dissolved ions using ion exchange resins.");
    }
    else
    {
        printf("Invalid choice!");
    }
}
