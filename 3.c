//ffind the 2nd max and 2nd min in an array
#include <stdio.h>
int main()
{
    int arr[5] = {60, 10, 100, 40, 50};
    int max = arr[0];
    int min = arr[0];
    int secondmax ,secondmin;
    for (int i = 0; i < 5; i++)
    {
        if (arr[i] > max)
        {
            secondmax = max;
            max = arr[i];
        }
        if (arr[i] < min)
        {
            secondmin = min;
            min = arr[i];
        }
        if (arr[i] > secondmax && arr[i] < max)
        {
            secondmax = arr[i];
        }
        if (arr[i] < secondmin && arr[i] > min)
        {
            secondmin = arr[i];
        }
    }
    printf("Second Maximum element is %d\n", secondmax);
    printf("Second Minimum element is %d\n", secondmin);
    return 0;
}