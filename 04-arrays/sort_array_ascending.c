/*
 * Problem: Sort an array in ascending order..
 * Input:   Size N and N integers.
 * Output:  Array sorted in ascending order.
*/

#include<stdio.h>

int main(){
    int n, a[100], i, j, temp;

    printf("\nEnter number of element you will enter : ");
    scanf("%d", &n);

    for(i=0; i<n; i++){
        printf("\nEnter element %d : ", i+1);
        scanf("%d", &a[i]);
    }

    printf("Ascending order :- \n");

    for(i=0; i<n; i++){
        for(j=i+1; j<n; j++){
            if(a[i]>a[j]){
                temp=a[i];
                a[i]=a[j];
                a[j]=temp;
            }
        }
        printf("%d ", a[i]);
    }

    return 0;
}