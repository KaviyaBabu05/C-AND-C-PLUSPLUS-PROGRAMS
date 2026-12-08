#include<stdio.h>
int main()
{
    int a[3],b[3],c[6],i,j,k,temp;
    printf("input the number of elements to be stored in the first array:");
    for(i=0;i<3;i++)
    {
        printf("elements -%d",i);
        scanf("%d",&a[i]);
    }
    printf("input the number of elements to be stored in the second array:");
    for(i=0;i<3;i++)
    {
        printf("elements -%d",i);
        scanf("%d",&b[i]);
    }
    k=0;

    for(i=0;i<3;i++)
    {
        c[k]=a[i];
        k++;
    }
    for(i=0;i<3;i++)
    {
        c[k]=b[i];
        k++;
    }
    for(i=0;i<6;i++)
    {
      for (j=i+1;j<6;j++)
      {
         if(c[i]<c[j])
            {
                temp = c[i];
                c[i] = c[j];
                c[j] = temp;
          }
        }
       }
    printf("/n the merged array in descending is/n");
     for(i = 0; i < 6; i++)
    {
        printf("%d ", c[i]);
    }

    return 0;
}
