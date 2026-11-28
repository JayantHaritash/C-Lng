// Do While Loop in C
#include <stdio.h>
int main() {
    int i;
    printf("Enter a number: ");
    scanf("%d", &i);
    do
    {
        printf("%d\n", i);
        i = i + 1;
    } while (i <= 100);
    return 0;
}
/*
In while loop,
condition is chekced first and then code is executed.
In do while loop,
code is executed first and then condition is checked.
Even if the condition is false, the code block inside the do-while loop will execute at least once.
*/