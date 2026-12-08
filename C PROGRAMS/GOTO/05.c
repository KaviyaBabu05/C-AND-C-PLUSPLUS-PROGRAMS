#include<stdio.h>
int main()
{
    int num;
    input:
        printf("enter a number:");
        scanf("%d",&num);
        if (num<0){
            printf("invalid input\n");}
        goto input;
        printf("valid input :%d",num);
        return 0;
}

