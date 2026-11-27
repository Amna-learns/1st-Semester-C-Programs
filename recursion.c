#include<stdio.h> // sum of n even numbers using recursion.
int sum_even(int n); // declaring function
int main() {
    printf("sum is %d", sum_even(3)); // calling function
    return 0;
}
int sum_even(int n) {
    if(n==0) {
        return 0;
    }
    int sum_even_nm1 = sum_even(n-1); 
    int sum_even = sum_even_nm1 + 2*n;
    return sum_even;
}