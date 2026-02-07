#include<stdio.h>

int sum(int n);

int main()
{
    printf("Sum is %d\n", sum(5));
    return 0;
}

// Recursive function
int sum(int n) {
    if(n == 1) {
        return 1;
    }

    int sumNm1 = sum(n - 1);  // sum of 1 to n-1
    int sumN = sumNm1 + n;    // sum(n) = sum(n-1) + n
    return sumN;
}
