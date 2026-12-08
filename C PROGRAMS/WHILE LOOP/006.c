#include<stdio.h>
int main()
{
    int n;
    int factorial =1;
    printf("input a positive integer");
    scanf("%d",&n);
    if (n<0)
    {
        printf("error :enter a non negative number");
    }
    else
    {
        while(n>0)
        {
            factorial =factorial *n;
            n--;
        }
        printf("factorial %d",factorial);
    }
    return 0;
}

