// 9. Write a program to give grade to a student:
// marks  < 30 is C grade
// 30 <= marks < 70 is B garde
// 70 <= marks < 90 is A garde
// 90 <= marks <= 100 is A+ garde

#include<stdio.h>

int main()
{
    int marks()                                  // Declare the marks variable
    printf("Enter the marks (0-100):");
    scanf("%d", &marks);

    // Check if the input is within the valid range
    if(marks < 0 || marks > 100) {
        printf("invalid input, please enter marks beetween 0 and 100:\n");
    }
    else if(marks < 30){
        printf("C\n");
    }
    else if(marks >= 30 && marks < 70){
        printf("B\n");
    }
    else if(marks >= 70 && marks <90) {
        printf("A\n");
    }
    else{
        printf("A+\n");
    }
    return 0;
    
}