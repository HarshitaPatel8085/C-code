#include<stdio.h>
int main()
{
    int b=10000,a,c;
    printf("CHOICE\n1.Deposit\n2.Withdraw\n3.check balance\n4.exit\n");
    a:
    printf("ENTER:");
    scanf("%d",&c);
    switch(c)
    {
        case 1:printf("enter amount:");
               scanf("%d",&a);
               b=b+a;
               printf("current amount:%d",b);
               break;
        case 2:printf("enter amount to withdraw:");
               scanf("%d",a);
               if(b>a)
               {
                 printf("insufficent balance");
                 break;
               }
               else{
                b=b-a;
                printf("amount withdraw\ncurrent balance:%d",b);
               }
               break;
        case 3:printf("current balance:%d",b);
               break;
        default:printf("invalid input\n");
                goto a;
    }
}