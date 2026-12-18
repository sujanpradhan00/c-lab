#include<stdio.h>
int main()
{
    int i,term=-10,diff=2;

    for(i=1;i<=15;i++)
    {
        printf("%d\t",term);
        term=term-diff;
        diff=diff*2;
    }

    return 0;
}