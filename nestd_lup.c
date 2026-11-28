// Nested Loop for *
#include <stdio.h>
int main(){
    int n;
    printf("Enter the number of rows: ");
    scanf("%d", &n);
    for(int i = 0; i < n; i++){
        for(int j = 1; j < n + 1 - i; j++){
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}