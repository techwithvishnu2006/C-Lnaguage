// Recursion:- When a function calls it self, it's called Recursion:
// 27. Print "Hello world" 5 times:

#include<stdio.h>
void printHW(int count);

int main()
{
    printHW(100);
    return 0;
}
// recursion function
void printHW(int count){
    if(count==0){
        return 0;
    }
    printf("Hello World\n");
    printHW(count-1);
}