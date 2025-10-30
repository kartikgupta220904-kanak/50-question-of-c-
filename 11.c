//rearrange array in alternating positive and negative items
#include<stdio.h>
int main()
{
   int arr[10]={1,2,3,-4,-1,4,-6,-7,8,9},temp;
   for(int i=0;i<10;i++)
   {
       printf("\t%d",arr[i]);
   }
    for(int i=0;i<10;i++)
    {
         if(i%2==0 && arr[i]<0)
         {
              for(int j=i+1;j<10;j++)
              {
                if(arr[j]>0)
                {
                     temp=arr[i];
                     arr[i]=arr[j];
                     arr[j]=temp;
                     break;
                }
              }
         }
         else if(i%2!=0 && arr[i]>0)
         {
              for(int j=i+1;j<10;j++)
              {
                if(arr[j]<0)
                {
                     temp=arr[i];
                     arr[i]=arr[j];
                     arr[j]=temp;
                     break;
                }
              }
         }
    }
    printf("\nrearranged array is");
    for(int i=0;i<10;i++)
    {
        printf("\t%d",arr[i]);
    }
}