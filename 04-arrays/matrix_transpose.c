/*
 * Problem: Write a program to find the transpose of a matrix.
 * Input:   Rows R, columns C, and R × C matrix 
 * Output:  Transposed C × R matrix.
*/

#include<stdio.h>

int main(){
    int row, col, i, j;
    int a[100][100], b[100][100];

    printf("Enter the rows and columns : ");
    scanf("%d %d", &row, &col);

    for(i=0; i<row; i++){
        for(j=0; j<col; j++){
            printf("\nEnter element for %d,%d : ", i, j);
            scanf("%d", &a[i][j]);
        }
    }

    for(j=0; j<col; j++){
        for(i=0; i<row; i++){
            b[j][i]=a[i][j];
        }
    }

    for(j=0; j<col; j++){
        for(i=0; i<row; i++){
            printf("%d ", b[j][i]);
        }
        printf("\n");
    }

    return 0;
}