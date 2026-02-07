//Write a program to check the number odd or even and positive or negative:

#include <stdio.h>

int main() 
{
    int num;
    printf("Enter the number: ");
    scanf("%d", &num);

    if (num >= 0) {
        printf("Positive\n");

        // Corrected condition to check even or odd
        if (num % 2 == 0) {
            printf("Even\n");
        } else {
            printf("Odd\n");
        }
    } else {
        printf("Negative\n");
    }

    return 0;
}
