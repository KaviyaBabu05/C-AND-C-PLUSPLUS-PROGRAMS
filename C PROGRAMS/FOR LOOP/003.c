#include<stdio.h>
int main()
{
  int i,sum=0;
  printf("the first 7 natural number:");
  for(int i=1;i<=7;i++)
    {
    printf(" %d",i);
    sum=sum+i;
  }
  printf("\n the sum is %d \n",sum);
  return 0;

}
