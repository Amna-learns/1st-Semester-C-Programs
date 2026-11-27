#include<stdio.h> //a program to print greetings by using functions.
void namaste();
void annyoung();
int main() 
{
    printf("Enter i for indian and k for korean : ");
    char a;
    scanf("%c", &a);
    if(a!='i' && a!='k')
    {
        printf("Invalid input\n");
    }
    else if(a=='i') 
    { namaste(); } 
    else
    { annyoung(); }
    return 0;
}
    void namaste()
   { printf("Namaste\n"); }
    void annyoung()
   { printf("Annyoung\n"); }