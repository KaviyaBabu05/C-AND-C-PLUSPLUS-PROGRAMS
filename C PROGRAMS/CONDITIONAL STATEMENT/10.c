#include<stdio.h>
int main()
{
    int m,p,c,tmpc,tmp;
    printf("enter the marks in p ");
    scanf("%d",&p);
    printf("enter the marks in c ");
    scanf("%d",&c);
    printf("enter the marks in m ");
    scanf("%d",&c);
    printf("enter the marks in tmpc ");
    scanf("%d",&tmpc);
    printf("enter the marks in tmp");
    scanf("%d",&tmp);
    if((m>=65)&&(p>=55)&&(c>=50)&&(tmpc>=190)||(tmp>=40))
    {
        printf("the candidate is not eligible for admission");
    }
    else
    {
        printf("the candidate is eligible for admission");

    }
    return 0;
}




