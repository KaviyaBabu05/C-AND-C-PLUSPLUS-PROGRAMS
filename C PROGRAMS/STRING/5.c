#include<stdio.h>
int main()
{
    char str[100];
    int i=0,count=0;
    printf("input the string :");
    fgets(str,100,stdin);
    while(str[i]!= '\n')
    {
        if(str[i]== ' ')
        {
            count++;
        }
        i++;
}
   printf("total number of words in the string is :%d",count+1);
   return 0;
}
