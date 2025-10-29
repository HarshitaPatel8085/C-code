#include<stdio.h>
int main()
{
    printf("break function:\n"); 
    for (int i = 1; i <= 5; i++)
    {
       if (i == 3)
       {
          break;
       }
       printf("%d\n",i);
    }
    printf("continue function\n");
    for (int i = 1; i <= 5; i++)
    {
        if (i == 3)
        {
             continue;
        }     
        printf("%d\n", i);
    }
}