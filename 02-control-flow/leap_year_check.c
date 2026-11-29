/*
 * Problem: Check whether a year is a leap year.
 * Input:   Integer year.
 * Output:  "Leap Year" or "Not a Leap Year".
*/

#include<stdio.h>

int main(){
    int n;

    printf("Enter a year to check : ");
    scanf("%d", &n);

    if(((n % 4 == 0) && (n % 100 != 0) || (n % 400 == 0))){
        printf("Entered year is Leap Year");
    }
    else{
        printf("Entered year is Not a Leap Year");
    }

    return 0;
}