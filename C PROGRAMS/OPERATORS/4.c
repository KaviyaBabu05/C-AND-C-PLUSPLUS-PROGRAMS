#include<stdio.h>
int main()
{
    int a=10;
    int b=a++ + ++a;
    printf("value of a,b :%d,%d\n",a,b);
    return 0;

}
