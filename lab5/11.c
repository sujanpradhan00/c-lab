#include<stdio.h>
int main()
{
    int i,j;

    printf("Pattern A:\n");

    for(i=1;i<=5;i++)
    {
        for(j=i;j>=1;j--)
        {
            printf("%d ",j);
        }
        printf("\n");
    }

    printf("\nPattern B:\n");

    for(i=1;i<=5;i++)
    {
        for(j=1;j<=i;j++)
        {
            printf("%d ",j);
        }

        for(j=i-1;j>=1;j--)
        {
            printf("%d ",j);
        }

        printf("\n");
    }

    printf("\nPattern C:\n");

    for(i=1;i<=5;i++)
    {
        for(j=1;j<=i;j++)
        {
            printf("%d",i);
        }
        printf("\n");
    }

    printf("\nPattern D:\n");

    for(i=1;i<=5;i++)
    {
        for(j=1;j<=i;j++)
        {
            if((i+j)%2==0)
                printf("1");
            else
                printf("0");
        }
        printf("\n");
    }

    return 0;
}