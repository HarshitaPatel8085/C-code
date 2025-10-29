#include <stdio.h>

int main()
{
    //pattern 1
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<=i;j++)
        {
            printf(" ");
        }
        for(int  k=3;k>i;k--)
        {
            printf("*");
        }
        printf("\n");
    }
    
    //pattern 2
    for(int i=0;i<2;i++)
    {
        printf("%d",i);
        for(int j=0;j<2;j++)
        {
             printf("%d",j);
        }
    }

    //pattern 3
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j <=i; j++)
        {
           printf(" ");
        }
        for(int k=3;k>i;k--)
        {
           printf("*");
        }
        printf("\n");
        for(int p=3;p>=i;p--)
        {
            printf("&");
        }
    }






    return 0;
}