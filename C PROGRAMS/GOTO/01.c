#include<stdio.h>
int main()
{
    int num;
    start:
        printf("enter a positive number :");
        scanf("%d",&num);
        if(num<0)
        goto start;
        printf("you entered :%d\n",num);
        return 0;
}
