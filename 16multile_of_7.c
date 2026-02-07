// 18. Keeeping number as input from user untli user enters a number which isa multilple of 7:

#include<stdio.h>

int main()
{
    int n;

    // Start an infinite loop to keep asking for input
    while(1){
    printf("Enter the number:");
    scanf("%d", &n);
    printf("you entered : %d\n", n);

    // Check if the number is a multiple of 7
    if(n%7 == 0){
        printf("thank u!\n");
        break;
    }
    }


  
    return 0;
}