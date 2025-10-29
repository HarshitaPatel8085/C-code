#include<stdio.h>
int main()
{
   /* int i=0;
    while(i<2)
    {
        printf("hello");
        i++;
    }*/


    int num=2456;
    int sum=0;
    while (num>0)
    { 
       int lastDigit=num%10;
       sum=sum+lastDigit;
       num=num/10;
          
    }
    printf("%d",sum);
    return 0;
}