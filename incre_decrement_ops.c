// Increment and Decrement Operators in C
#include <stdio.h>
int main() {
    int a;
    printf("Enter a number: ");
    scanf("%d", &a);
    
    printf("Original value of a: %d\n", a);
    
    // Pre-decrement
    printf("Pre-decrement: %d\n", --a);
    
    // Post-decrement
    printf("Post-decrement: %d\n", a--);
    
    return 0;
}

/*
i++ : prints the value of i first and then increments it by 1.
++i : increments the value of i by 1 first and then prints it.
i-- : prints the value of i first and then decrements it by 1.
--i : decrements the value of i by 1 first and then prints it.
*/