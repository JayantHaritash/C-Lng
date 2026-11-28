// While Loop in C Language
#include <stdio.h>
int main() {
    int i;
    printf("Enter a number: ");
    scanf("%d", &i);
    while (i <= 10)
    {
        printf("%d\n", i);
        i = i + 1;
    }
    return 0;
}

/*
While loop says "While a condition is true, execute a block of code repeatedly." The loop will continue to execute as long as the condition remains true. If the condition is false at the beginning, the code block inside the loop will not execute at all.
*/