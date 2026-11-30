/*
 * Problem: Print all prime numbers between 1 and N.
 * Input:   Integer n.
 * Output:  Space-separated prime numbers from 1 to N.
*/

#include<stdio.h>

int main(){
    int n, i, j, isprime=1;

    printf("Enter the ending number : ");
    scanf("%d", &n);

    if(n<=1){
        isprime=0;
    }
    else{
        for(i=2; i<n; i++){
            for(j=2; j<i; j++){
                if(i % j == 0){
                    isprime=0;
                    break;
                }
                else{
                    isprime=1;
                }
            }
            if(isprime){
                printf("%d ", i);
            }
        }
    }

    return 0;
}
