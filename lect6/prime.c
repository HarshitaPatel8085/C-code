#include<stdio.h>
int main()
{
    int n,p;
    printf("enter a number:");
    scanf("%d",&n);
    if(n<=1)
    {
        printf("not prime");
    }
    for(int i=2;i<n;i++)
    {
        if(i%n==0)
        {
            p=0;
            break;
        }
        else{
            p=1;
            break;
            
        }
    }
    if(p==1)
    {
        printf("prime");
    }
    else{
        printf("not prime");
    }
}