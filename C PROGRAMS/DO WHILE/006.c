#include<stdio.h>
int main()
{
    int num,digit,sum=0;
        printf("input a positive integer :");
        scanf("%d",&num);
        do{
          digit=num%10;
          sum+=digit*digit;
          num=num/10;
    }
    while(num>0);
    printf("sum of the squares of each digit %d",sum);
        return 0;
}
