/*
 * Problem: Find the sum of digits of a number.
 * Input:   Integer n.
 * Output:   Sum of its digits.
*/

#include<stdio.h>

int main(){
    int n, rem, sum = 0;

    printf("Enter a integer to find its sum : ");
    scanf("%d", &n);

    while(n>0){
        rem = n % 10;
        sum = sum + rem;
        n = n / 10;
    }

    printf("Sum of its digits are %d", sum);

    return 0;
}