/*
 * Problem: Check whether a number is prime.
 * Input:   Integer n.
 * Output:  "Prime" or "Not Prime".
*/

#include<stdio.h>

int main(){
    int n, i, isprime=1;

    printf("Enter a Positive Number to check : ");
    scanf("%d", &n);

    if(n<=1){
        isprime=0;
    }
    else{
        for(i=2; i<n; i++){
            if(n%i==0){
                isprime=0;
                break;
            }
            else{
                isprime=1;
            }
        }
    }

    if(isprime){
        printf("%d is a Prime Number", n);
    }
    else{
        printf("%d is Not a Prime Number", n);
    }

    return 0;
}