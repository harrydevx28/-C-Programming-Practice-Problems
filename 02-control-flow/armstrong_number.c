/*
 * Problem: Check whether a number is an Armstrong number.
 * Input:   Positive integer n.
 * Output:  "Armstrong Number" or "Not an Armstrong Number".
*/

#include<stdio.h>

int main(){
    int n, c, rem, arm=0;
    
    printf("Enter a Number to check : ");
    scanf("%d", &n);
    c=n;

    while(n>0){
        rem = n % 10;
        arm = arm + (rem*rem*rem);
        n = n/10;
    }

    if(c==arm){
        printf("Entered Number is a Armstrong Number");
    }
    else{
        printf("Entered Number is Not a Armstrong Number");
    }

    return 0;
}