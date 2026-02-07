// Program 6. Write a program t check if a number is odd or even.

#include<stdio.h>
#include<math.h>

int main()
{
    // even = 1
    // odd = 0
    int x;
    printf("enter number:\n");
    scanf("%d", &x);
    printf("%d\n", x%2 == 0);
    return 0;

}