// find output this code:

#include<stdio.h>

int main()
{
    int x;
    int *ptr;
    ptr = &x;

    x = 0;  // Set x to 0 instead of setting ptr to 0
    printf("x = %d\n", x);  
    printf("*ptr = %d\n", *ptr);  

    *ptr += 5;  // Increment the value of x by 5
    printf("x = %d\n", x);  
    printf("*ptr = %d\n", *ptr);  

    (*ptr)++;  // Increment the value of x by 1
    printf("x = %d\n", x);  
    printf("*ptr = %d\n", *ptr);  

    return 0;
}
