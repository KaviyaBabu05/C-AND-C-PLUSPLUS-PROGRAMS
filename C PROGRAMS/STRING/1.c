#include<stdio.h>
int main()
{
char str[100];
  printf("input the string:");
  fgets(str,100,stdin);
  printf("the string you entered is:%s",str);
  return 0;
}
