// Chapter:- 06   /* Pointers */
// A variabls that stores the memory address of another variables
/* 1. Syntax :- */
// int age = 22;
// int*age = &age; (* = value of addres and & = address of)
// int_age = *ptr;  (_ = under)

#include<stdio.h>

int main()
{
    int age = 22;         // Declare an integer variable 'age'
    int* ptr = &age;      // Declare a pointer 'ptr' and store the address of 'age'
    int _age = *ptr;      // Dereference the pointer to get the value of 'age'
    
    printf("%d", _age);   // Print the value of '_age'
    return 0;
}