#include <stdio.h>
void main()
{
    int choice;
    printf("POLYMER IDENTIFICATION SYSTEM\n");
    printf("\n1. PVC");
    printf("\n2. PMMA");
    printf("\n3. Teflon");
    printf("\n4. Nylon-6");
    printf("\n5. Nylon-6,6");
    printf("\n6. Polyester");
    printf("\n7. Phenol-Formaldehyde");
    printf("\n8. Urea-Formaldehyde");
    printf("\n9. Buna-N");
    printf("\n10. Buna-S");
    printf("\n11. PLA (Biodegradable)");
    printf("\n12. PHB (Biodegradable)");
    printf("\n\nEnter your choice: ");
    scanf("%d", &choice);
    switch (choice)
    {
        case 1:
            printf("\nPVC - Thermoplastic");
            printf("\nMonomer: Vinyl Chloride");
            printf("\nProperties: Durable and chemical resistant");
            printf("\nUses: Pipes and cable insulation");
            break;
        case 2:
            printf("\nPMMA - Thermoplastic");
            printf("\nMonomer: Methyl Methacrylate");
            printf("\nProperties: Transparent and lightweight");
            printf("\nUses: Lenses and signboards");
            break;
        case 3:
            printf("\nTeflon - Thermoplastic");
            printf("\nMonomer: Tetrafluoroethylene");
            printf("\nProperties: Non-stick and heat resistant");
            printf("\nUses: Non-stick coatings");
            break;
        case 4:
            printf("\nNylon-6 - Thermoplastic");
            printf("\nMonomer: Caprolactam");
            printf("\nProperties: Strong and abrasion resistant");
            printf("\nUses: Fibres and gears");
            break;
        case 5:
            printf("\nNylon-6,6 - Thermoplastic");
            printf("\nMonomers: Hexamethylene diamine and Adipic acid");
            printf("\nProperties: Strong and wear resistant");
            printf("\nUses: Tyre cords and textiles");
            break;
        case 6:
            printf("\nPolyester - Thermoplastic (PET)");
            printf("\nMonomers: Ethylene glycol and Terephthalic acid");
            printf("\nProperties: Strong and crease resistant");
            printf("\nUses: Bottles and textiles");
            break;
        case 7:
            printf("\nPhenol-Formaldehyde - Thermosetting");
            printf("\nMonomers: Phenol and Formaldehyde");
            printf("\nProperties: Hard and heat resistant");
            printf("\nUses: Electrical switches");
            break;
        case 8:
            printf("\nUrea-Formaldehyde - Thermosetting");
            printf("\nMonomers: Urea and Formaldehyde");
            printf("\nProperties: Hard and rigid");
            printf("\nUses: Plywood and adhesives");
            break;
        case 9:
            printf("\nBuna-N - Elastomer");
            printf("\nMonomers: Butadiene and Acrylonitrile");
            printf("\nProperties: Oil resistant and flexible");
            printf("\nUses: Oil seals and hoses");
            break;
        case 10:
            printf("\nBuna-S - Elastomer");
            printf("\nMonomers: Butadiene and Styrene");
            printf("\nProperties: Tough and abrasion resistant");
            printf("\nUses: Tyres and footwear");
            break;
        case 11:
            printf("\nPLA - Biodegradable Thermoplastic");
            printf("\nBuilding unit: Lactic Acid");
            printf("\nProperties: Biodegradable and rigid");
            printf("\nUses: Packaging and 3D printing");
            break;
        case 12:
            printf("\nPHB - Biodegradable Thermoplastic");
            printf("\nBuilding unit: 3-Hydroxybutyrate");
            printf("\nProperties: Biodegradable and biocompatible");
            printf("\nUses: Packaging and biomedical materials");
            break;
        default:
            printf("\nInvalid Choice!");
    }
}
