#include<stdio.h>
int main()
{
    int i=1,j=10;
    printf("print number from 1 to 10:\n");
    do
    {
        printf(" %d",i);
        i++;
    }
    while(i<=10);
    printf("\n print numbers from 10 to 1:\n");
    do
        {
            printf(" %d",j);
            j--;
        }
    while(j>=0);
    return 0;
}
