#include<stdio.h>
#include<string.h>
int main()
{
    char str[]="abcd";
    int ln =strlen(str);
    for(int i=0;i<ln;i++)
    {
        printf(" %c",str[i]);
    }
    for (int i=ln;i>=0;i--)
    {
        printf("\n%c",str[i]);
    }
}