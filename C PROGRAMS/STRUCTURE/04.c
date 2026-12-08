#include<stdio.h>
int main()
{
    struct circle{
     float radius;
     float area;
     float perimeter;
     };
     struct circle c1;
printf("enter the value of circle c1 :");
scanf("%f",&c1.radius);
     struct circle c2;
printf("Enter the value of circle c2: ");
scanf("%f", &c2.radius);
c1.area = 3.14 *c1.radius *c1.radius;
c1.perimeter = 2 * 3.14 * c1.radius;
c2.area=3.14*c2.radius*c2.radius;
c2.perimeter = 2 * 3.14 * c2.radius;
printf("\nCircle 1 Area = %.2f", c1.area);
printf("\nCircle 1 Perimeter = %.2f", c1.perimeter);
printf("\nCircle 2 Area = %.2f", c2.area);
printf("\nCircle 2 Perimeter = %.2f", c2.perimeter);
return 0;
}
