#include<stdio.h>
int main()
{
    int num,count=0;
    printf("input an integer :");
    scanf("%d",&num);
    if (num<0)
        num=-num;
        do{
        num=num/10;
        count++;
    }
    while(num!=0);
    printf("number of digits :%d",count);
    return 0;

}
