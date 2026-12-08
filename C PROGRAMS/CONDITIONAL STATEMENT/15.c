#include<stdio.h>
int main()
{
    int units,charge;
    printf("enter the units consumed");
    scanf("%d",&units);
    if(units<=100)
        charge=units*1;
    else if(units<=200)
        charge=units*2;
    else if(units<=300)
        charge=units<=400;
    else
    charge=units*5;
    printf("electricity charged consumed =rs%d",charge);
    return 0;
}
