/**
 * Created by Mohammad ALhamad on 12/13/2026.
 * The following program prompt the user to enter a Fahrenheit temperature.
 * Then it prints the equivalent Celsius temperature.
 */

#include <stdio.h>

#define FREEZING_POINT 32.0f
#define SCALE_FACTOR (5.0f / 9.0f)

int main(void)
{
    float fahrenheit, celsius;

    printf("Enter Fahrenheit temperature: ");
    scanf("%f", &fahrenheit);

    celsius = (fahrenheit - FREEZING_POINT) * SCALE_FACTOR; // Fahrenheit to Celsius conversion formula
    printf("Celsius temperature: %.1f\n", celsius);

    return 0;
}