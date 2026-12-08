#include<stdio.h>
int main()
{
    int m=29;
    int*ab=&m;
    printf("address of m:%p\n",m);
    printf("value of m =29\n",m);
    printf("now ab is assigned with the address of m\n",ab);
    printf("address of pointer ab:%p\n");
    printf("content of pointer ab:%p\n",ab);
    *ab=34;
    printf("the value of m assigned to 34 now.\n");
    printf("address of pointer ab:%p\n",ab);
    printf("content of pointer ab:%p\n",ab);
    *ab=7;
    printf("the pointer variable ab is assigned with the value 7 now.\n");
    printf("address of m:7\n",m);
    printf("value of m :7",m);
    return 0;
}
