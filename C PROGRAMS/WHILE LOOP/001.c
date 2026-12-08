#include<stdio.h>
int main()
{
    int i=0,j=10;
    i,j;
    printf("numbers from 0 to 10:\n");
    while(i<=10)
    {
        printf("%d ",i);
        i++;
    }
    printf(" \n numbers from 10 to 0 :\n");
    while(j>=0)
    {
        printf("%d ",j);
        j--;
    }
    return 0;
}
