#include<stdio.h>
int main()
{
    int choice;
    start:
        printf("\n1.kaviya");
        printf("\n2.divyasri");
        printf("\n3.gowri");
        printf("\n4.exit");
        printf("\n enter your choice: :");
        scanf("%d",&choice);
        if(choice ==1)
            printf("kaviya");
        else if (choice==2)
            printf("gowri");
        else if (choice ==3)
            printf("divyasri");
        else if (choice==4)
            return 0;
            else
            {
             printf("invalid choice");
                goto start ;
            }
                return 0;
}

