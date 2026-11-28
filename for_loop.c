// For Loop in C Language
#include <stdio.h>
int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    for(int i = 1; i <= n; i++)
    {
        printf("The number is: %d\n", i);
    }
    return 0;
}

/*
In for loop,
for(int i = 1; i <= n; i++)
    {
        printf("The number is: %d\n", i);
    }
        first, int = 1 is initialized,
        then, the condition i <= n is checked,
        if the condition is true, the code block inside the for loop is executed,
        after that, the increment i++ is executed,
        and then the condition is checked again.
This process continues until the condition becomes false.
*/