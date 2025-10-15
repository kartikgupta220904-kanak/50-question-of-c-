//move all neagative numbers to beginning and positive numbers to end
#include<stdio.h>
int main()
{
    int arr[6]={3,4,-1,5,-4,1};
    printf("array is:");
    for(int i=0;i<6;i++)
    {
        printf("\t%d",arr[i]);
    }
    printf("\nrearranged array is");
    for(int i=0;i<6;i++)
    {
        if(arr[i]<0)
        {
            printf("\t%d",arr[i]);

        }
    }
    for(int i=0;i<6;i++)
    {
        if(arr[i]>0)
        {
            printf("\t%d",arr[i]);

        }
    }

}