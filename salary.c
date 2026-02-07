//Problem 1.1 Ramesh basic salary is output through the keyboard. his dearness allowance is 40% of basic salary, and rent allowance is 20% of basic salary.
//Wrrite a program to calculate his gross salary.
//bp=basic salary of ramesh
//da=dearness allowance
//hra=house rent allowance
//grpay=gross pay of ramesh
#include<stdio.h>

int main()
{
    float bp,da,hra,grpay;
    printf("\nEnter basic salary of Ramesh:");
    scanf("%f", &bp);   
    da=0.4*bp;           
    hra=0.2*bp;
    grpay=bp+da+hra;
    printf("Basic salary of Ramesh=%f\n",bp);
    printf("Dearness Allowance=%f\n", da);
    printf("House rent Allowance=%f\n", hra);
    printf("Gross pay of Ramesh=%f\n", grpay);
    return 0;

}