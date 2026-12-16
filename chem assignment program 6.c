#include <stdio.h>
void main()
{
    float wavelength;
    double frequency, wavenumber;
    double c = 3.0 * 100000000;
    printf("WAVELENGTH TO FREQUENCY CONVERSION\n");

    printf("Enter wavelength in micrometres: ");
    scanf("%f", &wavelength);
    if (wavelength <= 0)
    {
        printf("Invalid Wavelength!");
    }
    else
    {
        frequency = c / (wavelength * 0.000001);

        wavenumber = 1.0 / (wavelength * 0.0001);

        printf("\nFrequency = %.3e Hz", frequency);

        printf("\nWavenumber = %.2f cm^-1", wavenumber);
    }
}
