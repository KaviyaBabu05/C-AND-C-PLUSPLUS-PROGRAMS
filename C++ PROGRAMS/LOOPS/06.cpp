#include<iostream>
using namespace std;
int main()
{
int n,i,fact=1;
cout<<"enter the value for n :";
cin>>n;
for(i=1;i<=n;i++)
{
    fact=fact*i;
}
cout<<"the value of n is : "<<fact;
return 0;
}

