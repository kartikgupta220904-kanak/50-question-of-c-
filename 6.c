//find the union and intersection of two array
#include <stdio.h>
int main()
{
    int arr[5]={1,2,3,4,5};
    int arr1[5]={4,5,6,7,8};
    int i,j;
    printf("Union of two array is:\n");//union
    for(i=0;i<5;i++)
    {
        printf("%d",arr[i]);
    }
    for(i=0;i<5;i++)
    {
        for(j=0;j<5;j++)
        {
            if(arr1[i]==arr[j])
            {
                break;
            }
        }
        if(arr1[i]!=arr[j])
        {
            printf("%d ",arr1[i]);
        }
    }
    printf("\nIntersection of two array is:\n");//intersection
    for(i=0;i<5;i++)
    {
        for(j=0;j<5;j++)
        {
            if(arr1[i]==arr[j])
            {
                printf("%d ",arr1[i]);
            }
        }
    }
}