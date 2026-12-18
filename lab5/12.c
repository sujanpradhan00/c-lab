#include<stdio.h>
int main()
{
    float num;
    int count_p=0,count_n=0;

    printf("Enter numbers (0 to stop): ");
    scanf("%f",&num);

    while(num!=0)
    {
        if(num>0)
            count_p++;
        else
            count_n++;

        scanf("%f",&num);
    }

    printf("Count of positive numbers = %d\n",count_p);
    printf("Count of negative numbers = %d",count_n);

    return 0;
}