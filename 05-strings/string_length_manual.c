/*
 * Problem: Read a line of text (including spaces) and calculate its length without using strlen().
 * Input:   String.
 * Output:  Length of string.
*/

#include<stdio.h>
#include<string.h>

int main(){
    char str[100], i=0, count=0 ;

    printf("Enter a string : ");
    scanf("%[^\n]s", str);
    
    while(str[i]!='\0'){
        count++;
        i++;
    }

    printf("Length is %d", count);
  
    return 0;
}