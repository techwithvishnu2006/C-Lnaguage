// All language Important this code :-
 /* Pointers in Function Call */
// 1. Call by value:- we pass value of variable as argument.
// 2. Call by reterence:- We pass address of variable of argument.

#include<stdio.h>
void square(int n);
void _square(int*n);

int main()
{
    int num = 4;
    
    square(num);
    printf("num = %d\n", num);

    _square(&num);
    printf("num = %d\n", num);

    return 0;
}

// Call by value
void square(int n){
    n = n*n;
    printf("square = %d\n", n);
}
void _square(int*n){
    *n = (*n)*(*n);
}