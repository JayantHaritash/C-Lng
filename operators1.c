// Arithmetic Operators in C
#include <stdio.h>
int main()
{
    int a;
    int b;
    printf("Enter first integer: ");
    scanf("%d", &a);
    printf("Enter second integer: ");
    scanf("%d", &b);
    int sum = a + b;
    int sub = a - b;
    int mul = a * b;
    int div = a / b;
    int mod = a % b;
    printf("The sum of %d and %d is: %d\n", a, b, sum);
    printf("The difference of %d and %d is: %d\n", a, b, sub);
    printf("The product of %d and %d is: %d\n", a, b, mul);
    printf("The quotient of %d and %d is: %d\n", a, b, div);
    printf("The remainder of %d and %d is: %d\n", a, b, mod);
    return 0;
}