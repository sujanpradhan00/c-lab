#include<stdio.h>
int main()
{
    int a=0,b=1,c,m,i;

    printf("How many terms: ");
    scanf("%d",&m);

    if(m<=0)
        printf("Invalid input");
    else
    {
        printf("%d ",b);

        for(i=1;i<m;i++)
        {
            c=a+b;
            a=b;
            b=c;

            printf("%d ",c);
        }
    }

    return 0;
}