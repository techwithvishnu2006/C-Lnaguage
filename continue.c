// * Continue Statement :-  skip to next iteration.

#include<stdio.h>

int main()
{
    for(int i = 1; i <= 20; i++) {
        if(i == 6) {               // skip
            continue;
            }
            printf("%d\n" ,i);
    }
    return 0;
}

