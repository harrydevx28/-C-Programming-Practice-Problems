/*
 * Problem: Print the Fibonacci series up to N terms.
 * Input:   Integer n.
 * Output:  First N terms of the Fibonacci series.
*/

#include<stdio.h>

int main(){
    int n, i=1, a=0, b=1, fibo;

    printf("Enter the number of terms you want to print : ");
    scanf("%d", &n);

    while(i<=n){
        printf("%d ", a);
        fibo=a+b;
        a=b;
        b=fibo;
        i++;
    }

    return 0;

}