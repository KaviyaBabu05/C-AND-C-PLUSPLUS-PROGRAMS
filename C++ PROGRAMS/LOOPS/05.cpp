#include<iostream>
using namespace std;
int main()
{
int n,i,sum=0;
cout<<"enter the n value :";
cin>>n;
for(i=1;i<=n;i++)
{
    sum=i+sum;
}
    cout<<"the sum of the n is :"<<sum;
return 0;
}
