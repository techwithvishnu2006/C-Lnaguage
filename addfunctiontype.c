// Function type:(1). library function , (2). User Function.
// 1. spacial function in built in 'C' "scanf()", "printf()" :
// 2. declaredd & Defined by Programmer:

/* passing Arguments:- Function taken value & given some value*/
// 1. parameter , 2. Return  value:
/*void printHello();*/
/*void printTable(int n);*/
/*void sum(int a, int b);*/

//Code:- Two Number Add

#include<stdio.h>
int sum (int a, int b);

int main()
{
    int a,b;
    printf("enetr the first number:");
    scanf("%d", &a);

    printf("enter the second number:");
    scanf("%d", &b);

    int s=sum(a,b);
    printf("sum is : %d\n", s);
    return 0;
}
int sum (int x, int y){
return x+y;
}