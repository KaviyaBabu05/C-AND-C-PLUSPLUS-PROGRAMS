#include <iostream>
using namespace std;
int main()
{
    int choice, a, b;
    while (true)
    {
        cout << "\n1. Addition";
        cout << "\n2. Subtraction";
        cout << "\n3. Multiplication";
        cout << "\n4. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;
        if (choice == 4)
            break;
        if (choice < 1 || choice > 3)
        {
            cout << "Invalid choice\n";
            continue;
        }
        cout << "Enter two numbers: ";
        cin >> a >> b;
        switch (choice)
        {
            case 1:
                cout << "Sum = " << a + b << endl;
                break;

            case 2:
                cout << "Difference = " << a - b << endl;
                break;

            case 3:
                cout << "Product = " << a * b << endl;
                break;
        }
    }
    cout << "Program exited";
    return 0;
}
