#include<stdio.h>
void odd_even(int a)
{
    if(a%2==0)
    {
        printf("even");
    }
    else
    {
        printf("odd");
    }
}
int sum(int a)
{
    int s=0;
    for(int i=0;i<=a;i++)
    {
       s=s+i;
    }
    return s;
}
int main()
{
    int n;
    printf("enter a number:");
    scanf("%d",&n);
    odd_even(n);
    int d=sum(n);
    printf("\nsum:%d",d);
}