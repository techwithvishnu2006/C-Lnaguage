// 5. write a program to check if a  number is divisble by 2 or not:
// 0 = False: 1 = True

#include<stdio.h>
#include<math.h>

int main()
{
    int x;
    printf("enter a number :");
    scanf("%d", &x);                    // Use &x to get the address of x
    printf("%d\n", x%2 == 0);           // This will print 1 if even, 0 if odd 
    return 0;
}
