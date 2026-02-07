//  13. Print the sum of first 'n' Natural Number: [n=4]

#include<stdio.h>

int main()
{
    int n;
    printf("Enter the number:\n");
    scanf("%d", &n);

    int sum=0;
    for( int i=1; i<=n; i++){
        sum = sum+i; // sum+=i
    }
    printf("sum is %d\n", sum);
    return 0;

}