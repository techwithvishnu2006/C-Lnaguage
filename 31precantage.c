// 31. Write a function to calculate precantage of a student from marks in science , math, & Sanskrit:

#include<stdio.h>

int calculatePrecantage(int science, int math, int sanskrit);

int main()
{
    int science = 98;
    int math = 95;
    int sanskrit = 99;
     
    printf("precantage is : %d", calculatePrecantage(science,math,sanskrit));
    return 0; 
}

int calculatePrecantage(int science, int math, int sanskrit){
    return ((science+math+sanskrit)/3);
}