/**
* Created by Mohammad ALhamad on 12/14/2026.
* This program computes the volume of a sphere
 */

#include <stdio.h>

#define PI 3.1415
#define FRACTION (4.0 / 3.0)

int main(void)
{
    float radius = 10.0;
    float volume = FRACTION * PI * radius * radius * radius;
    printf("volume of sphere: %f\n", volume);
}