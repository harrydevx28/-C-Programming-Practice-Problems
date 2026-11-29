/*
 * Problem: Calculate the factorial of a number.
 * Input:   Non-negative integer n.
 * Output:  Factorial value n!.
*/

#include<stdio.h>

int main(){
    int n, i, fact = 1;

    printf("\nEnter a number to find its Factorial : ");
    scanf("%d", &n);

    if(n<0){
        printf("Integer cannot be less than 0");
        return 1;
    }

    if(n == 1 || n == 0){
        printf("\nFactorial of %d is 1\n", n);
        return 1;
    }

    for(i = 1; i<=n; i++){
        fact = fact * i;
    }

    printf("\nFactorial of %d is %d\n", n, fact);


    return 0;
}