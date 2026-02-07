//problem 2.2:- The distance between two cities (in km.) is input through the keyboard.
//Write a program to convert and print this distance in meters, feet,inches,and centimeters..

/*Conversion of distance*/
#include<stdio.h>

int main()
{
    float km,cm,m,ft,inch;
    printf("\nenter the distance in kilometer:");
    scanf("%f",&km);
    m=km*1000;
    cm=km*100;
    inch=km/2.54;
    ft=km/12;
    printf("distance in meters=%f\n", m);
    printf("distance in centemeters=%f\n", cm);
    printf("distance in feet=%f\n", ft);
    printf("distance in inches=%f\n", inch);
    return 0;
}
