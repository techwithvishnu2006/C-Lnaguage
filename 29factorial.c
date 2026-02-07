// 29. Factorial of n:

#include<stdio.h>

int fact(int n);
int main()
{
    printf("factorial is:%d", fact(9));
    return 0;
}

int fact(int n){
    if(n == 0){
        return 1;
    }
    int factNM1 = fact(n-1);
    int factN = factNM1 * n;        // {fact(n) = fact(n-1)*n}
    return factN;
}