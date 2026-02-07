// 17. Print all number from to 1 to 50 except for 6:

#include<stdio.h>

int main()
{
    for(int i=1; i<=50; i++){
        if(i==35) {
            continue;
        }
        printf("%d\n", i);
    }
    return 0;
}