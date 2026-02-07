// 26. write fuctions to calculate area of a square, a cricle & a rectangle:

#include<stdio.h>
#include<math.h>

float squareArea(float side);
float circleArea(float radius);
float rectangleArea(float a, float b);
int main()
{
    float a=5.0;
    float b=10.0;
     // Fixed function call and typo in the function name
    printf("Rectangle area is: %f\n", rectangleArea(a, b));

    // Example of using the other functions
    float side = 4.0;
    printf("Square area is: %f\n", squareArea(side));

    float radius = 3.0;
    printf("Circle area is: %f\n", circleArea(radius));

    return 0;
}

float squareArea(float side){
    return side*side;
}

float circleArea(float radius){
    return 3.14*radius*radius;
}

float rectangleArea (float a, float b){
    return a*b;
}