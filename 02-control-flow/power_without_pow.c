/*
 * Problem: Find the power of a number without using pow().
 * Input:   Base and non-negative integer exponent.
 * Output:  Computed power value.
*/

#include<stdio.h>

int main(){
    int n, e, i=1, multi=1;

    printf("Enter a Number and its Power : ");
    scanf("%d %d", &n, &e);

    while(i<=e){
        multi = multi*n;
        i++;
    }

    printf("%d", multi);

    return 0;
}