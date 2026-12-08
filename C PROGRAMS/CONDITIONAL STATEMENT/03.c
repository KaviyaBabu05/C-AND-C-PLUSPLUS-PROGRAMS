#include<stdio.h>
int main()
{
    int num;
    printf("enter the test data");
    scanf("%d",&num);
    if(num>0)
    {
        printf("entered num is positive %d",num);
    }
        else
        {
            printf("entered num is negative %d",num);
        }
        return 0;
    }
