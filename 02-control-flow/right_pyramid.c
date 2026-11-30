/*
 * Problem: Print Right Half Pyramid.
 * Input:   Integer n.
 * Output:  Right Half Pyramid of n rows.
*/

#include<stdio.h>

int main(){
    int row, i, j;

    printf("Enter the rows : ");
    scanf("%d", &row);

    for(i=1; i<=row; i++){
        for(j=1; j<=i; j++){
            printf("*");
        }
        printf("\n");
    }

    return 0;
}