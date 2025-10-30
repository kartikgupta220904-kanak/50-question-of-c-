//convert string to integer
#include<stdio.h>
#include<string.h>
int main()
{
    char str[]="abcd";
    int ln=strlen(str);
    int num=0;
    for(int i=0;i<ln;i++)
    {
        num=num*10+(str[i]-'0');
    }
    printf("The converted integer is %d",num);
    return 0;
}