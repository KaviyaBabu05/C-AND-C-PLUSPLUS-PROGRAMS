#include<stdio.h>
int main()
{
int num[100];
int n,i,duplicate;
while(1)
{
printf("input a number:");
scanf("%d",&num[n]);
duplicate=0;
for (i=0;i<n;i++)
{
if (num[i]==num[n])
   {
    duplicate=1;
    break;
   }
}
if (duplicate==1)
{
printf("duplicate number entered.program will stop \n");
     break;}
     n++;
}return 0;}
