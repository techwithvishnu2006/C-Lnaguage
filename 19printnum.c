// 18. Print all the even number from 0 to 100:

#include<stdio.h>

int main()
{
    for(int i=0; i<=100; i++){
        if(i%2==0){
            printf("%d\n", i);
        }   //even
    }
    return 0;
}