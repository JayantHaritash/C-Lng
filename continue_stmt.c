// Continue Statement in C Language
#include <stdio.h>
int main() {
    int n, i = 1;
    printf("Enter a number: ");
    scanf("%d", &n);
     for(i; i < n; i++)
    {
        if(i % 2 == 0)
        {
            continue; // Skip the rest of the loop when i is even
        }
        printf("The number is: %d\n", i);
    }
    return 0;
}

/*
In continue statement,
when the condition i % 2 == 0 is true, the continue statement is executed,
and the loop continues with the next iteration.
*/
