#include<stdio.h>
int main()
{
    int n,reverse;
    printf("test value :");
    scanf("%d",&n);
    reverse=(n%10)*100+((n/10)%10)*10+(n/100);
    printf("reverse the value %d",reverse);
    return 0;

}
