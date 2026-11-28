// Recursion in C Language
#include <stdio.h>
int factorial(int);

int factorial(int z){

    if(z == 0 || z == 1) // Base case: Factorial of 0 or 1 is 1
        return 1;
    else
    return factorial(z - 1) * z; // Recursive call to calculate factorial
}

int main()
{
    int a;
    printf("Enter a number: ");
    scanf("%d", &a);
    printf("Factorial of %d is: %d\n", a, factorial(a)); // Function Call: Invokes the recursive function to calculate factorial
    return 0;
}