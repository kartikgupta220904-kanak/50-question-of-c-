//reverse an array in place
#include<stdio.h>
int main()
{
    int i;
    int arr[5]={1,2,3,4,5};
    printf("array is");
    for(i=0;i<5;i++)
    {
        printf("\t%d",arr[i]);
    }
   printf("\nreverse array is");
  for(i=4;i>=0;i--)
 {
    printf("\t%d",arr[i]);
 }
}   