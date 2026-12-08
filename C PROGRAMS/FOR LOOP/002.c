#include<stdio.h>
int main()
{
    int i,sum;
    printf("the first 10 natural numbers are :\n");
    for(int i=1;i<=10;i++)
        {
        printf(" %d",i);
        sum= sum + i;
    }
    printf(" \n the sum is : %d\n",sum);
    return 0;
}
