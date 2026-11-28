// Ternary Operator in C
#include <stdio.h>
int main() {
    int a, b;
    printf("Enter first number: ");
    scanf("%d", &a);
    printf("Enter second number: ");
    scanf("%d", &b);
    
    // Using ternary operator to find the maximum of two numbers
    a > b ? printf("%d is the greater number\n", a) : printf("%d is the greater number\n", b);
    return 0;
}