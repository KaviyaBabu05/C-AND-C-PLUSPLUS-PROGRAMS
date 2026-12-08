#include<stdio.h>
int main()
{
    int experience ,bonus;
    printf("enter the years of experience");
    scanf("%d",&experience);
    if(experience>=10)
    {
        printf("the bonus money is 20000");
    }
    else if(experience>=5)
    {
        printf("the bonus money will be 10000");
    }
    else
    {
    printf("the bonus money will be 5000");

}
     return 0;
     }
