// 3. Logical Operators

#include<stdio.h>

int main()
{
    int a = 5, b = 10;
    // logical operators
    printf("(a<b)&&(a>b) ; %d\n", (a<b)&&(a>b));    // '&&' AND
    printf("(a<b)||(a>b) ; %d\n", (a<b)||(a>b));    // '||'  OR
    printf("!(a<0)&&!(a>0) ; %d\n",  !(a<0)&&!(a>0));       // '!'  NOT
    return 0;
}