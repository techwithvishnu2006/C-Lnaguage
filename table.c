// code:- print table

#include<stdio.h>

int sum(int a, int b);
void printtable(int n);
int main()
{
    int n;
    printf("enter the  number:");
    scanf("%d", &n);
    printtable(n);               // Argument/Actual parameter
    return 0;
}
int sum (int x, int y){
    return x+y;
}

    void printtable(int n){       // Parameter /formal parameter
         for(int i=1; i<=10; i++){
            printf("%d\n", n*i);
         }  

    }
