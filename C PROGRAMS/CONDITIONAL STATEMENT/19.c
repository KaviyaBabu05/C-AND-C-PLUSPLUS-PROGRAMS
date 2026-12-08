#include<stdio.h>
int main()
{
    int amount,type;
    printf("membership type");
    scanf("%d",&type);
    printf("enter the amount");
    scanf("%d",&amount);
    if(type==1&&amount>=15000){
        printf("discount amount is 10%");
    }
    else if(type==1&&amount>=10000)
    {
    printf("discount amount is 5%");
    }
    else if(amount>5000)
            {
        printf("discount is 3%");
    }
    else{
        printf("no discount");
}

return 0;
}
