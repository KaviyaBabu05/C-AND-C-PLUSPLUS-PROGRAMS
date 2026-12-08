#include<stdio.h>
void swap(int n1,int n2)
{
    int temp;
    temp=n1;
    n1=n2;
    n2=temp;
    printf("after swapping :n1=%d,n2=%d",n1,n2);
}
int main()
{
    int n1,n2;
    printf("enter two numbers:");
    scanf("%d%d",&n1,&n2);
    printf("before swapping:n1=%d,n2=%d\n",n1,n2);
    swap(n1,n2);
    return 0;
}
