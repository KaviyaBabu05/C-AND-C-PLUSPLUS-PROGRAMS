#include<iostream>
using namespace std;
int main()
{
    int leap_year;
    cout<<"enter anyone of the year : ";
    cin>>leap_year;
        if(leap_year % 400 == 0 || (leap_year % 4 == 0 && leap_year % 100 != 0))
    {
        cout<<"this is leap year";
    }
    else
    {
        cout<<"this is not leap year";
    }
    return 0;
}
