// Conditional Statement :- Ternary




#include <stdio.h>

int main() 
{
    int age;                                                        // Declare age as an integer variable
    
    printf("Enter age: ");                                          // Prompt the user for input
    scanf("%d", &age);                                              // Read the age from user input

    // Use the ternary operator to check if the user is an adult
    age >= 18 ? printf("Adult\n") : printf("Not adult\n");
    
    return 0;
}

