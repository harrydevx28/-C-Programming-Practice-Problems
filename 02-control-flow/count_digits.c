/*
 * Problem: Count the number of digits in an integer.
 * Input:   integer n.
 * Output:  Total digit count.
*/

#include<stdio.h>

int main(){
    int n, count=0, rem;

    printf("Enter a Number to count its digits : ");
    scanf("%d", &n);

    if(n==0){
        count = 1;
    }

    while(n!=0){
        rem = n % 10;
        n = n/10;

        count++;
    }

    printf("Total Digits are %d", count);

    return 0;
}