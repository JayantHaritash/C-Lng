// Void in C Language
#include <stdio.h>

void displayMessage() {
    printf("This is a message from a void function.\n");
}

int main() {
    displayMessage(); // Function Call: Invokes the void function to display the message.
    return 0;
}

/*
What is a void function?
A void function in C Language is a function that does not return any value to the Operating System.
It is used when the function performs an action but does not need to send any data back to the caller.
In this example, we have defined a void function named 'displayMessage' that prints a message to the console. 
The function is called in the main function to execute its code.

Can I use void to print a summation of two numbers?
Yes, you can use a void function to print the summation of two numbers.
However, since a void function does not return any value, you would typically pass the numbers as parameters to the function and perform the summation inside the function, printing the result directly.ṣ
*/