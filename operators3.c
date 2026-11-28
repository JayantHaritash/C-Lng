// Logical Operators in C
#include <stdio.h>
int main()
{
    int a;
    int b;
    int c;
    printf("Enter first number: ");
    scanf("%d", &a);
    printf("Enter second number: ");
    scanf("%d", &b);
    printf("Enter third number: ");
    scanf("%d", &c);
    if(a > b && a > c)
    {
        printf("%d is the greatest number\n", a);
    }
    else if(b > a && b > c)
    {
        printf("%d is the greatest number\n", b);
    }
    else
    {
        printf("%d is the greatest number\n", c);
    }
    return 0;
}

/*
There are more logical operators in C, such as:
- Logical AND (&&), both conditions must be true for the overall condition to be true.
- Logical OR (||), at least one condition must be true for the overall condition to be true.
- Logical NOT (!), negates the boolean value of a condition.
*/