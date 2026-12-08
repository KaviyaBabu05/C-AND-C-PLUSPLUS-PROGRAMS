#include<stdio.h>
int main()
{
    int count=0;
    count += (10 >> 0) & 1;
    count += (10>> 1) & 1;
    count += (10>> 2) & 1;
    count += (10>> 3) & 1;
    printf(" count value :%d",count);
    return 0;
}
