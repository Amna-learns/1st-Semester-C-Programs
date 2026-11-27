#include<stdio.h> // print numbers from 10 to 1 using do while loop.
int main() {
    int i = 10;
    do {
        printf("%d\n", i);
        i--;
    } while (i>=1);
    return 0;
}