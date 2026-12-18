#include<stdio.h>
int main()
{
    int n1,n2,i,temp,digit,sum;

    printf("Enter starting and ending numbers: ");
    scanf("%d%d",&n1,&n2);

    printf("Armstrong numbers are:\n");

    for(i=n1;i<=n2;i++)
    {
        temp=i;
        sum=0;

        while(temp>0)
        {
            digit=temp%10;
            sum=sum+digit*digit*digit;
            temp=temp/10;
        }

        if(sum==i)
            printf("%d\t",i);
    }

    return 0;
}