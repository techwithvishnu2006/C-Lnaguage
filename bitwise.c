// 4. Bitwise Operators

#include<stdio.h>

int main()
{
    int a = 5 , b=3;
    printf("Bitwise AND : %d\n", a & b);        // '&' AND
    printf("Bitwise OR : %d\n", a | b);         // '|' OR
    printf("Bitwise XOR : %d\n", a ^ b);        // '^' XOR
    printf("Bitwise NOT : %d\n", ~a);          // '~' NOT
    printf("left shifts (a<<1) : %d\n", (a<<1));  // '<<' LEFT SHIFT
    printf("right shift (a>>1) : %d\n",(a>>1) );  // '>>' RIGHT SHIFT
    return 0; 
}
