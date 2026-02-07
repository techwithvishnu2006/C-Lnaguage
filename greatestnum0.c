//1.write a program in C to find the greatest of two number 

#include <stdio.h>

int main() {
    int num1, num2;

    // Prompt user for input
    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    // Compare the two numbers
    if (num1 > num2 )  {
        printf("The greatest number is: %d\n", num1);
    } else if (num2 > num1) {
        printf("The greatest number is: %d\n", num2);
    } else {
        printf("Both numbers are equal.\n");
    }

    return 0;
}