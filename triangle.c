// program 4. Write a program to calculate the area of a triangle using HERO's formula:

#include<stdio.h>
#include<math.h>

int main()
{
    float a,b,c,area,S;
    printf("\n enter teh lengths of the three sides of the triangle:");
    scanf("%f%f%f", &a, &b, &c);
    S = (a+b+c)/2;
    
    // square root is a mathematical function defined in math.h header file

    area = sqrt(S*(S-a)*(S-b)*(S-c));
    printf("\n area = %f", area);
    return 0;

}
