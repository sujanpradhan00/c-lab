#include<stdio.h>
int main()
{
    int number,digit,sum=0,n;

    printf("Enter a number: ");
    scanf("%d",&number);

    n=number;

    if(number<0)
        number=-number;

    do
    {
        digit=number%10;
        number=number/10;
        sum=sum+digit;
    }
    while(number!=0);

    printf("The sum of digits of %d is %d",n,sum);

    return 0;
}