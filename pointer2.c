#include<stdio.h> //print all the letters of english alphabets using pointers.
int main()
{
    char ch = 'A';
    char *ptr = &ch;
    while(ch<='Z') {
    printf("%c\n", *ptr); 
    ch++;
    }
    
    return 0;
}