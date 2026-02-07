 /*Chapter 3*/ /*Conditional Statement*/

// if (condition 1) {
// do something if TRUE
//}

//else (condition 2) {
// do something 1st is FALSE & 2nd is TRUE
//}

// if-else :- statement

#include<stdio.h>

int main()
{
    int age;
    printf("enter age :");
    scanf("%d", &age);

    if (age > 18) {
        printf("adult \n");
        printf("they can vote \n");
        printf("they can drive \n");
    }

    else {
        printf("not abult \n");
    }

    printf("thank you");
    return 0;

}
