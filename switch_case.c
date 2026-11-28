 // Switch Case Statement in C
#include <stdio.h>
int main() {
    int choice;
    printf("Enter a number (1-3): ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("You selected option 1\n");
            break;
        case 2:
            printf("You selected option 2\n");
            break;
        case 3:
            printf("You selected option 3\n");
            break;
        default:
            printf("Invalid choice\n");
            break;
    }

    return 0;
}

/*
Default case in a switch statement is optional. If no case matches and there is no default case, the program will simply continue executing after the switch statement.
The break statement is used to exit the switch statement. If break is omitted, the program will continue executing the next case (fall-through behavior) until a break is encountered or the switch statement ends.
*/