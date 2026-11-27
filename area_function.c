#include<stdio.h>
//declaration of function.
float squareArea(float side);
float circleArea(float radius);
float rectangleArea(float a, float b);

int main() 
{
    float side = 8.0;
    float radius = 4.0;
    float a = 4.0;
    float b = 16.0;
    printf("Area of square is : %f\n", squareArea(side)); // calling function.
    printf("Area of circle is : %f\n", circleArea(radius));
    printf("Area of rectangle is : %f", rectangleArea(a, b));

    return 0;
}
  
float squareArea(float side) //defining function.
{ return side * side; }
float circleArea(float radius)
{ return 3.14 * radius * radius; }
float rectangleArea(float a, float b)
{ return a * b; }