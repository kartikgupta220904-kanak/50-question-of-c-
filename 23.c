//remove duplicates from a string
#include<stdio.h>
#include<string.h>
int main()
{
    char str[]="programming";
    int ln =strlen(str);
    for(int i=0;i<ln;i++){
        printf("%c",str[i]);
    }
    for(int i=0;i<ln;i++)
    {
        for(int j=i+1;j<ln;j++)
        {
            if(str[i]==str[j])
            {
                for(int k=j;k<ln;k++)
                {
                    str[k]=str[k+1];
                }

            }
             
        }
    }
    printf("\nString after removing duplicates:\n");
    for(int i=0;i<ln;i++){  
        printf("%c",str[i]);
}
}
   