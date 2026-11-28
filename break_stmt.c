// Break statements in C language
#include <stdio.h>
int main() {
    int n, i = 1;
    printf("Enter a number: ");
    scanf("%d", &n);
     for(i; i < n; i++)
    {
        if(i == 5)
        {
            break; // Exit the loop when i is equal to 5
        }
        printf("The number is: %d\n", i);
    }
    return 0;
}

/*
In break statement,
when the condition i == 5 is true, the break statement is executed,
and the loop is terminated.
*/