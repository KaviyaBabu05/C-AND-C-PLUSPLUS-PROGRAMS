#include<stdio.h>
int main()
{
    int x,y;
    printf("enter the coordiate point ");
    scanf("%d %d",&x,&y);
    if(x>0&&y>0)
        {
        printf("1 quad");
        }
    else if(x<0&&y>0)
        {
            printf("2 quad");
        }
    else if(x<0&&y<0)
            {
                printf("3 quad");
            }
    else if(x>0&&y<0)
            {
                printf("4 quad");
            }
    return 0;

    }
