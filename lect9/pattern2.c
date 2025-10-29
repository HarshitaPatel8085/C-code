#include <stdio.h>
int main()
{
    //pattern 1
    for(int i=1;i<=4;i++)
    {
        for(int j=1;j<=2*(4-i);j++)
        {
           printf("*");
        }
        printf("\n");
    }

    //pattern 2
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            printf("*");
        }
        for (int k = 4; k > i; k--)
        {
            printf(" ");
        }
    }


    //pattern 3
    for(int i=0;i<4;i++)
    {
        for(int j=0;j<=i;j++)
        {
            printf(" ");
        }
        for(int k=3;k>i;k--)
        {
            printf("*");
        }
        for(int p=3;p>=i;p--)
        {
            printf("*");
        }
            printf("\n");
    }
    return 0;
}