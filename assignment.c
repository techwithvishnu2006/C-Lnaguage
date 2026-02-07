// 5. Assignment Operators

#include<stdio.h>
 int main()
 {
    int a = 10;                              // '=' Assignment

    a += 5;                                  //same as a=a+5
    printf("a after += 5: %d\n", a);        // '+=' add and assign

    a -=3;                                   //same as a=a-3                          
    printf("a after -= 3: %d\n", a);        // '-='   subtract and assign

    a *= 2;                                 // same as a= a*2
    printf("a after *= 2: %d\n", a);        // '*='  multiply and assign

    a /= 6;                                  // same as a=a/2
    printf("a after /= 6: %d\n", a);        // '/='  dvide and assign

    a %= 3;                                  // same as a=a%2
    printf("a after %%= 3: %d\n", a);       // '%='  moduls and assign

    return 0;
 } 

 