#include<iostream>
using namespace std;
int main()
{
    int number;
    cout<<"enter any number ";
    cin>>number;
    number>=10&&number<=50;
    if(number>=10&&number<=50)
    {
        cout<<"number is within a range";
    }
    else
        cout<<"number is not within a range";
    return 0;
}
