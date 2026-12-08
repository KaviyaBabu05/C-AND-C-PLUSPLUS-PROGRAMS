#include<stdio.h>
int main()
{
   struct student{
       char name[25];
       int age;
       int marks;
};
struct student s1;
    printf("enter name,age,marks :");
    scanf("%s %d %d",s1.name,&s1.age,&s1.marks);

    float average1;
    average1=(s1.marks/500.0)*100;

    printf("\n name :%s",s1.name);
    printf("\n age:%d",s1.age);
    printf("\n marks :%d",s1.marks);
    printf("\n average :%.2f",average1);

    struct student s2;
    printf("\n enter name,age,marks :");
    scanf("%s %d %d",&s2.name,&s2.age,&s2.marks);

    float average2;
    average2=(s2.marks/500.0)*100;

    printf("\n name :%s",s2.name);
    printf("\n age:%d",s2.age);
    printf("\n marks :%d",s2.marks);
    printf("\n average :%.2f",average2);
    return 0;
}

