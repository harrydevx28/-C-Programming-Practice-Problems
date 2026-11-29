/*
 * Problem: Check whether a number is a palindrome.
 * Input:   Integer n.
 * Output:  "Palindrome" or "Not a Palindrome"
*/

#include<stdio.h>

int main(){
    int n, c, rem, rev=0;

    printf("Enter a integer to check Palindrome : ");
    scanf("%d", &n);

    c = n;
    while(n>0){
        rem = n % 10;
        rev = (rev*10) + rem;
        n = n/10;
    }

    if(c==rev){
        printf("Entered Integer is a Palindrome");
    }
    else{
        printf("Entered Integer is Not a Palindrome");
    }

    return 0;
}