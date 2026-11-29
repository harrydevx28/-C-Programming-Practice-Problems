/*
 * Problem: Print the multiplication table of a given number.
 * Input:   Integer n.
 * Output:  Multiplication table of n (1 to 10).
*/

#include<stdio.h>

int main(){
    int n, i;

    printf("\nEnter a number for Multiplication Table : ");
    scanf("%d", &n);

    for(i=1; i<=10; i++){
        printf("\n%d x %d = %d", n, i, (n*i));
    }

    return 0;
}