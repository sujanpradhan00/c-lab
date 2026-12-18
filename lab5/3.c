#include<stdio.h>
int main()
{
    int i,num,fact=1;

    printf("Enter a number: ");
    scanf("%d",&num);

    if(num<0)
        printf("Factorial does not exist");
    else
    {
        for(i=1;i<=num;i++)
        {
            fact=fact*i;
        }

        printf("Factorial of %d = %d",num,fact);
    }

    return 0;
}