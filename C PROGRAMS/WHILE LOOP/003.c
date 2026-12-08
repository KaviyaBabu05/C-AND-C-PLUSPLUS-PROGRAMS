#include<stdio.h>
int main()
{
    int num =1,product =1;
    while(num<=5){
    product=num*product;
    printf("current number : %d ,current product  :%d\n",num,product);
    num++;}
    return 0;

}
