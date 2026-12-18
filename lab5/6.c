#include<stdio.h>
int main()
{
    int i,j,n;
    float x,sum=0,term=1;

    printf("Enter the value of x in radians: ");
    scanf("%f",&x);

    printf("Enter number of terms: ");
    scanf("%d",&n);

    term=x;

    for(i=1;i<=n;i++)
    {
        sum=sum+term;
        term=term*(-1)*x*x/((2*i)*(2*i+1));
    }

    printf("Value of sin x = %.4f",sum);

    return 0;
}