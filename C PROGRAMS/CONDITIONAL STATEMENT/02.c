#include<stdio.h>
int main()
{
    int num;
    printf("enter the test data");
    scanf("%d",&num);
    if(num %2 ==0)
        {
        printf("entered num is even%d",num );
    }
    else
    {

     printf("entered num is odd%d",num);
    }
    return 0;
}
