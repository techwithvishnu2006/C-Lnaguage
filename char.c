//Write a program to day's name:

#include<stdio.h>

int main() {
    char day; // 'm' for Monday, 't' for Tuesday, etc.
    
    printf("Enter day (m/t/w/T/f/s/S): ");
    scanf(" %c", &day); // Note the space before %c to consume any leftover newline

    switch(day) {
        case 'm': printf("Monday\n");
                  break;
        case 't': printf("Tuesday\n");
                  break; 
        case 'w': printf("Wednesday\n");
                  break; 
        case 'T': printf("Thursday\n");
                  break; 
        case 'f': printf("Friday\n");
                  break;
        case 's': printf("Saturday\n");
                  break; 
        case 'S': printf("Sunday\n");
                  break; 
        default: printf("Not a valid day\n");       
    }
    
    return 0;
}
