/*
 * Problem: Check whether a number is even or odd.
 * Input:   A single integer n.
 * Output:  "Even", or "Odd".
*/

#include<stdio.h>

int main(){
    int n;

    printf("Enter a Integer to check : ");
    scanf("%d", &n);

    if(n % 2 == 0){
        printf("Integer is Even");
    }
    else{
        printf("Integer is Odd");
    }

    return 0;
}