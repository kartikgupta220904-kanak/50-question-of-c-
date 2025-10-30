//palindrome in string
#include<stdio.h>
#include<string.h>
int main()
{
    char str[]="kartik";
    int ln =strlen(str);
    for(int i=0;i<ln;i++){
        printf("%c",str[i]);
    }
    int i;
    for(int i=0;i<ln/2;i++){
        if(str[i]!=str[ln-i-1]){
            break;
        }
    }
    if(i==ln/2){
        printf("\nPalindrome");
    }
    else{
        printf("\nNot Palindrome");
    }
}