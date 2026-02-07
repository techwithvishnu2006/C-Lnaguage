// 15. Keeping taking number as input from user until user enetrs an odd number: 

#include<stdio.h>

int main() {
    int n;
    
    // Loop until the user enters an odd number
    while (1) {
        printf("Enter the number: ");
        scanf("%d", &n);
        printf("You entered: %d\n", n);
        
        // If the number is odd, break out of the loop
        if (n % 2 != 0) {
            printf("Thank you!\n");
            break;
        }
    }

    return 0;
}
