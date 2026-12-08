#include<stdio.h>
int main()
{
    struct employee
    {
        int employee_id;
        char name[50];
        int salary;
    };

    struct employee e1, e2, e3;

    printf("Enter employee 1 details: ");
    scanf("%d %s %d", &e1.employee_id, e1.name, &e1.salary);

    printf("\nEnter employee 2 details: ");
    scanf("%d %s %d", &e2.employee_id, e2.name, &e2.salary);

    printf("\nEnter employee 3 details: ");
    scanf("%d %s %d", &e3.employee_id, e3.name, &e3.salary);

    if(e1.salary > e2.salary && e1.salary > e3.salary)
    {
        printf("\nHighest Salary Employee");
        printf("\nEmployee ID : %d", e1.employee_id);
        printf("\nName : %s", e1.name);
        printf("\nSalary : %d", e1.salary);
    }
    else if(e2.salary > e1.salary && e2.salary > e3.salary)
    {
        printf("\nHighest Salary Employee");
        printf("\nEmployee ID : %d", e2.employee_id);
        printf("\nName : %s", e2.name);
        printf("\nSalary : %d", e2.salary);
    }
    else
    {
        printf("\nHighest Salary Employee");
        printf("\nEmployee ID : %d", e3.employee_id);
        printf("\nName : %s", e3.name);
        printf("\nSalary : %d", e3.salary);
    }
    return 0;
}

