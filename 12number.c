// 12. Print the number from 0 to n. if is given by user:
// n = 4:

#include<stdio.h>

int main()
{
    int n;
    printf("enter the  number :");
    scanf("%d", &n);

    int i=0;
    while(i<=n){
        printf("%d\n", i);
        i++;
    }
    return 0;
}