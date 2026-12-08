#include<iostream>
using namespace std;
int main()
{
    int i,n,count=0;
    cout<<"enter the n value :";
    cin>>n;
for(i=1;i<=n;i++)
{
    if(i%3==0)
    {
        count++;
        cout<<i<< " ";
    }
}
    cout<<"the divided numbers is :" <<i;
    cout<<"the count is : " <<count;
    return 0;
}
