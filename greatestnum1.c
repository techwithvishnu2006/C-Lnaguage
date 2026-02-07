//write a program in C to find the greatest of three number 

#include <stdio.h>

int main() {
    int num1, num2, num3;

    // Input three numbers from the user
    printf("Enter three numbers: ");
    scanf("%d %d %d", &num1, &num2, &num3);

    // Find the greatest number
    int greatest = num1; // Assume num1 is the greatest

    if (num2 > greatest) {
        greatest = num2; // Update greatest if num2 is greater
    }

    if (num3 > greatest) {
        greatest = num3; // Update greatest if num3 is greater
    }

    // Output the greatest number
    printf("The greatest number is: %d\n", greatest);

    return 0;
}