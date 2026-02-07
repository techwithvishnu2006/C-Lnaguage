// Progarm 2. write a program to demonstrate the use of printf and scanf statements to read and print values of variables of different data types:

#include<stdio.h>

int main()
{
    int num;
    float amt;
    char code;
    double pi;
    long  int population_of_india;
    char msg [10];

    printf("\n enter the num :");
    scanf("%d", &num);

    printf("\n enter the amt :");
    scanf("%f", &amt);

    printf("\n enter the pi :");
    scanf("%e", &pi);

    printf("\n enter the population_of_india :");
    scanf("%ld", &population_of_india);

    printf("\n enter the code :");
    scanf("%c", &code);

    printf("\n enter the msg :");
    scanf("%s", &msg);

    printf("\n NUM=%d  \n AMT=%f  \n PI=%e  \n POPUKATION_OF_INDIA=%ld  \n CODE=%c  \n MESSAGE=%s", num, amt, pi, population_of_india, code, msg);
    return 0;
}