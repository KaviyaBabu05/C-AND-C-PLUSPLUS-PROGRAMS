#include<stdio.h>
int main()
{
    int num1,num2,num3;
    printf("enter the number ");
    scanf("%d%d%d",&num1,&num2,&num3);
    if(num1>num2&&num1>3)
    {
        printf("the first number is greater ");
    }
    else if(num2>num1&&num2>num3)
    {
        printf("the second number is greater");
    }
    else
    {
        printf("the third number is greater among three");
    }
    return 0;

}
