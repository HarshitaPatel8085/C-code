#include <stdio.h>
int main()
{
    int a=100;
    int b=101;
    int arr[5]={1,10,3,2,4};
    int max=arr[0];
    for(int i=0;i<4;i++)
    {
       if(arr[i]>max)
       max=arr[i];
    }
    printf("%d",max);
}