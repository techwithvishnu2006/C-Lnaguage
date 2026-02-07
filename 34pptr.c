// Pointer to Ponter:- A variables that stores the memory address of another pointer:
/* P syntax:- */
// int ** pptr;
// char ** pptr;
//float ** pptr;
// 34. print the value of 'i' from its poniter to pointer:

#include<stdio.h>

int main()
{
    // float price = 100.00
    // float * prt = &price;
    // float * pptr = &ptr;

    int i = 5;
    int*ptr = &i;
    int ** pptr = &ptr;

    printf("%d\n", **pptr);
    return 0;
}