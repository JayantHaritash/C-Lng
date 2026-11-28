// Compound Assignment Operators in C
#include <stdio.h>
int main() {
    int a, b, m, n, o, p, q;
    printf("Enter first number: ");
    scanf("%d", &a);
    printf("Enter second number: ");
    scanf("%d", &b);

    // Using compound assignment operators
    m = (a += b); // equivalent to a = a + b
    printf("After a += b, a = %d\n", m);

    n = (a -= b); // equivalent to a = a - b
    printf("After a -= b, a = %d\n", n);

    o = (a *= b); // equivalent to a = a * b
    printf("After a *= b, a = %d\n", o);

    p = (a /= b); // equivalent to a = a / b
    printf("After a /= b, a = %d\n", p);

    q = (a %= b); // equivalent to a = a % b
    printf("After a %%= b, a = %d\n", q);

    return 0;
}