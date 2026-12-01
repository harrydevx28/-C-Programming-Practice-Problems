/*
 * Problem: Write a program to add two matrices.
 * Input:   Rows R, columns C, and two R × C matrices.
 * Output:  Sum matrix.
*/

#include<stdio.h>

int main(){
    int row, col, i, j;
    int a[100][100], b[100][100], c[100][100];
    
    printf("Enter the number of rows and columns for matrix : ");
    scanf("%d %d", &row, &col);

    printf("\nEnter the elements of 1st matrix :");

    for(i=0; i<row; i++){
        for(j=0; j<col; j++){
            printf("Enter for element for %d,%d : ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    printf("\nEnter the elements of 2nd matrix :");

    for(i=0; i<row; i++){
        for(j=0; j<col; j++){
            printf("Enter for element for %d,%d : ", i, j);
            scanf("%d", &b[i][j]);
        }
    }

    for(i=0; i<row; i++){
        for(j=0; j<col; j++){
            c[i][j] = a[i][j] + b[i][j];
        }
    }

    for(i=0; i<row; i++){
        for(j=0; j<col; j++){
            printf("%d ", c[i][j]);
        }
        printf("\n");
    }

    return 0;
}