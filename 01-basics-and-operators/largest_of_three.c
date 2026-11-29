/*
 * Problem: Find the largest of three numbers.
 * Input:   Three numbers a, b, c
 * Output:  Largest value among the three.
*/

#include<stdio.h>

int main(){
    int a, b, c;
    
    printf("Enter 3 Numbers : ");
    scanf("%d %d %d", &a, &b, &c);

    if((a>b)&&(a>c)){
        printf("%d is Greater", a);
    }
    else if((b>a)&&(b>c)){
        printf("%d is Greater", b);
    }
    else{
        printf("%d is Greater", c);
    }

    return 0;
}