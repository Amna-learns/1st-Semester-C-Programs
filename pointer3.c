#include<stdio.h> //print all the letters of english alphabets using pointers.
int main()
{
    char ch = 'A';
    char *ptr = &ch;
    for(;*ptr<='Z'; (*ptr)++)
    printf("%c\n", *ptr); 
    return 0;
}