// Functions in C Language
#include <stdio.h>
// Function Prototype: Informs the compiler about the function's name, return type, and parameters before its actual definition. It allows the function to be called before its definition in the code.
int sum(int, int);

// Function Definition: The actual implementation of the function, where the logic is written. It specifies what the function does when called.
int sum(int x, int y) {
    printf("Sum of %d and %d is: %d\n", x, y, x + y);
    return x + y;
}

int main() {
    int a, b;
    printf("Enter a number: ");
    scanf("%d", &a);
    printf("Enter another number: ");
    scanf("%d", &b);
    sum(a, b); // Function Call: Invokes the function with the provided arguments. The control is transferred to the function definition, and after execution, it returns to the point where it was called.
    return 0;
}

/*
Functions are block of code that perform a specific task and can be reused throughout the program. They help in improving code readability and maintainability.
Functions in C Language are used to break down a program into smaller, manageable pieces.
In this example, we have defined a function named 'sum' that takes two integer parameters and returns their sum. The function is called in the main function after taking input from the user.
*/