#include<stdio.h> //print numbers from 20 to n and break the loop if number is >= 30.
int main() {
    int n, j;
    printf("enter n : ");
    scanf("%d", &n);
    for(int j=20; j<=n; j++) {
    printf("%d\n", j);
    if(j>=30) {
        break;
    }
    }
    return 0;
}