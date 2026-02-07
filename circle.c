#include<stdio.h> 
 
int main() 
{ 
int r; 
float a,c; 

printf("\n Enter the radius of circle"); 
scanf("%d",&r); 
a=3.14*r*r; 
c=2*3.14*r; 
printf("\n AREA=%f",a); 
printf("\n CIRCUMFERENCE=%f",c); 
return 0;
}