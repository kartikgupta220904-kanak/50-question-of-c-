#include<stdio.h>
#include <string.h>
int main()
{
    int leftmax[6];
    int height[6]={7,4,5,8,4,9};
    int rightmax[6];
    int water=0;
    leftmax[0]=height[0];
    for(int i=0;i<6;i++)
    {
        if(height[i]>leftmax[i-1])
        {
            leftmax[i]=height[i];
        }
        else
        {
            leftmax[i]=leftmax[i-1];
        }
    }
    rightmax[9]=height[9];
    for(int i=4;i>=0;i--)
    {
        if(height[i]>rightmax[i+1])
        {
            rightmax[i]=height[i];
        }
        else
        {
            rightmax[i]=rightmax[i+1];
        }
    } 
    for(int i=0;i<6;i++){
    int minheight;
    {
        if(leftmax[i]<rightmax[i])
        {
            minheight=leftmax[i];
        }
        else
        {
            minheight=rightmax[i];
        }
        water=water+(minheight-height[i]);
    }

}
  printf("%d",water);
    return 0;
}