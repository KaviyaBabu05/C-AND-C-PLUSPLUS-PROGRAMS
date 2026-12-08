#include<stdio.h>
int main()
{
    int i=1,even=0,odd=0;
    do
    {
        if(i%2==0)
        {
            even=even+i;
        }
        else{
            odd=odd+i;
        }
        i++;
    }while(i<=50);
    printf("sum of even numbers :%d\n",even);
    printf("sum of odd numbers :%d\n",odd);
    return 0;
}
