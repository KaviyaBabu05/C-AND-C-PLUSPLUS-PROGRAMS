#include<stdio.h>
int main()
{
  int n,sum=0;
  do
  {
  printf("input a number (input a negative number to stop)");
  scanf("%d",&n);
    if(n>=0)
    {
      sum=sum+n;
    }
}while(n>=0);
printf("sum of entered numbers :%d\n",sum);
    return 0;
}
