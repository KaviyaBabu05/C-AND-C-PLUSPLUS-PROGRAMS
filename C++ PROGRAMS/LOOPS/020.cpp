#include <iostream>
using namespace std;
int main()
{
    int choice;
    do
    {
        cout << "\n1. Hello";
        cout << "\n2. Welcome";
        cout << "\n3. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;
        if (choice == 1)
            cout << "Hello!";
        else if (choice == 2)
            cout << "Welcome!";
        else if (choice != 3)
            cout << "Invalid choice";
    } while (choice != 3);
    cout << "\nProgram ended";
    return 0;
}
