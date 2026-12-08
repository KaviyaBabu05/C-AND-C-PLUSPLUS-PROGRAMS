#include<stdio.h>
int main()
{
   int m,n;
   printf("enter the test value");
   scanf("%d",&m,&n);
   if(m>0)
   {
       printf("value n=1");
   }
   else if(m==0)
   {
       printf("value n=0");
   }
     else if (m<0)
     {
         printf("value =-1");
     }
     else
        {
        printf("in valid");
     }
     return 0;
   }
