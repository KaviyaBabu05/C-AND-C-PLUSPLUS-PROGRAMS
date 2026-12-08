#include<stdio.h>
int main()
{
    int age;
    printf("enter the age");
    scanf("%d",&age);
    if(age<=10)
    {
        printf("the person is child");
    }
    else if(age<=18)
    {
        printf("the person is adult");
    }
    else if(age<=24)
    {
        printf("the person is teenager");
    }
    else if(age<=60)
    {
        printf("the person is senior ");
    }
    return 0;
}
