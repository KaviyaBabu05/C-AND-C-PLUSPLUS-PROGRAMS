#include<stdio.h>
int main()
{
    float  BMI,weight,height;
    printf("enter the weight");
    scanf("%f",&weight);
    printf("enter the height");
    scanf("%f",&height);
    BMI=weight/(height*height);
    if(BMI<18.5)
    {
        printf("the person is underweight");
    }
    else if(BMI>=18.5 && BMI <25)
    {
        printf("the person is normal");
    }
    else if(BMI>=25&&BMI<30)
    {
        printf("the person is overweight ")
    }
    else
    {
        printf(" the person is obese");
    }
    return 0;}
