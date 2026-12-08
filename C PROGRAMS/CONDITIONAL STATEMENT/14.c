#include<stdio.h>
int main()
{
    int marks;
    printf("enter the marks");
    scanf("%d",&marks);
    if(marks>=90){
        printf("print A");
    }
    else if(marks>=80){
        printf("print B");
    }
    else if(marks>=70){
        printf("print C");
        }
    else if(marks>=60){
        printf("print D");
        }
    else
        {
        printf("print F");
        }
    return 0;

}
