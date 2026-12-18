#include<stdio.h>
int main()
{
    int a,b,x,y,hcf,lcm;

    printf("Enter two numbers: ");
    scanf("%d%d",&a,&b);

    x=a;
    y=b;

    while(y!=0)
    {
        int r=x%y;
        x=y;
        y=r;
    }

    hcf=x;
    lcm=(a*b)/hcf;

    printf("HCF = %d\n",hcf);
    printf("LCM = %d",lcm);

    return 0;
}