/*
 * Problem: Check whether a number is positive, negative, or zero
 * Input:   A single integer n.
 * Output:  "Positive", "Negative", or "Zero".
*/


#include<stdio.h>

int main(){
    int n;

    printf("Enter an Integer to check : ");
    scanf("%d", &n);

    if(n>0){
        printf("Entered Integer is Positive");
    }
    else if(n<0){
        printf("Entered Integer is Negative");
    }
    else{
        printf("Entered Integer is Zero");
    }

    return 0;

}