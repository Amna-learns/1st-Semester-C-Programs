#include<stdio.h> //conclude sum by using function.
int sum(int a, int b); //function declaration.
int main() 
{
    int a, b;
    printf("Enter a : ");
    scanf("%d", &a);
    printf("Enter b : ");
    scanf("%d", &b);

    printf("Sum is %d\n", sum(a, b)); // calling function.
    return 0;
}
    int sum(int a, int b) //function definition.
{  
     return a + b; 
}