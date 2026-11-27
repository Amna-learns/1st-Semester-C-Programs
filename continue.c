#include<stdio.h> // print numbers from 1 to 10 except 6 using continue statement.
int main() 
{
    int i;
    for(int i=1; i<=10; i++)
   { if(i==6)
    {continue;}
    printf("%d\n", i); }
   return 0;
}