#include <iostream>
using namespace std;
int main()
{
    int n;
    while (true)
    {
        cout << "Enter a number (0 to stop): ";
        cin >> n;

        if (n == 0)
            break;
    }
    cout << "Loop stopped";
    return 0;
}
