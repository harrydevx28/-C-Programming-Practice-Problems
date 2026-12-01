/*
 * Problem: Find the largest and smallest elements in an array.
 * Input:   Size n and N Integers.
 * Output:   Largest and smallest elements.
*/

#include<stdio.h>

int main(){
    int i, largest, smallest;
    int n;
   
    printf("Enter number of elements you will enter : ");
    scanf("%d", &n);
    
    int a[n];

    printf("Enter Element number 1 : ");
    scanf("%d", &a[0]);

    largest=a[0];
    smallest=a[0];

    for(i=1; i<n; i++){
        printf("Enter Element number %d : ", (i+1));
        scanf("%d", &a[i]);

        if(a[i]>largest){
            largest=a[i];
        }
        if(a[i]<smallest){
           smallest = a[i];
        }
            
    }

    printf("Smallest = %d and Largest = %d", smallest, largest);

    return 0;
}
