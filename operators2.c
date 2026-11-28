// Relational Operators in C
#include <stdio.h>
int main()
{
    int a;
    int b;
    printf("Enter first number: ");
    scanf("%d", &a);
    printf("Enter second number: ");
    scanf("%d", &b);
    if(a > b)
    {
        printf("%d is greater than %d\n", a, b);
    }
    else if(a < b)
    {
        printf("%d is less than %d\n", a, b);
    }
    else
    {
        printf("%d is equal to %d\n", a, b);
    }
    return 0;
}

/*
There are more relational operators in C, such as:
- Greater than or equal to (>=)
- Less than or equal to (<=)
- Not equal to (!=)
- Equal to (==, to check if two values are equal)
single equal sign (=) is used for assignment, while double equal sign (==) is used for comparison.
*/