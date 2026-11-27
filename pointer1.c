#include<stdio.h> //a program to find the maximum bw two numbers using pointers.
int main() 
{
    int a, b, *pr1, *pr2;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    pr1 = &a;
    pr2 = &b;
    if(*pr1 > *pr2)
    printf("%d is maximum number", *pr1);
    else
    printf("%d is maximum number", *pr2);
    return 0;
}