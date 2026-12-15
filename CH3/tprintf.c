/**
* Created by Mohammad ALhamad on 12/15/2026.
 * The following program illustrates the use of `printf` to print
 * integers and floating-point numbers in various formats.
 */

#include <stdio.h>

int main()
{
    int integer_number;
    float floating_number;

    integer_number = 40;
    floating_number = 839.21f;

    printf("|%d|%5d|%-5d|%5.3d|\n",integer_number, integer_number, integer_number, integer_number);
    printf("|%10.3f|%10.3e|%-10g|\n",floating_number, floating_number, floating_number);

    return 0;
}
