// math.h header file in C Language
#include <stdio.h>
#include <math.h>

int main()
{
    int side = 5;
    double area = pow(side, 2); // Using pow() function from math.h to calculate the area of a square
    printf("Area of the square with side %d is: %f\n", side, area);
    return 0;
}
