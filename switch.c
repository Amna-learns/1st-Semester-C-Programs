#include<stdio.h>
int main() 
{
    int month;
    printf("Enter month no(1-5): ");
    scanf("%d", &month);
    switch(month) {
    case 1: printf("january\n");
    break;
    case 2: printf("february\n");
    break;
    case 3: printf("april\n");
    break;
    case 4: printf("june\n");
    break;
    case 5: printf("december\n");
    break;
    default: printf("invalid month");
    }
    return 0;
}