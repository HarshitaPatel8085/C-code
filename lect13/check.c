#include<stdio.h>
int main()
{
  int check=1;
 int arr[5]={10,20,30,40,50};
  for(int i =0;i<5/2;i++)
  {
    if(arr[i]!=arr[5-1-i])
    {
        check=0;
        break;
    }
  }
  if(check==1)
  {
    printf("found");
  }
  else 
  {
    printf("not found");
  }
}