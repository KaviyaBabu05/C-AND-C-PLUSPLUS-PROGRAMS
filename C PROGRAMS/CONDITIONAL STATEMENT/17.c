#include<stdio.h>
int main()
{
    int a,b,c;
    printf("three sides of triangle");
    scanf("%d %d %d",&a,&b,&c);
    if(a+b+c!=180||a<=0||b<=0||c<=0)
        {
        printf( " not a valid triangle");
    }
    else if(a==b&&b==c)
    {
        printf("equil triangle");
    }
    else if(a==b||b==c)
    {
        printf("iso triangle");
    }
    else
    {
        printf("scalence triangle");

    }
    return 0;
}
