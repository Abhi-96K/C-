#include <iostream>
using namespace std;
int main()
{
    int a, b;
    char op;
    cout << "Welcome to the calculator\n";
    cout << "Enter the first number:\n";
    cin >> a;
    cout << "Enter the Operator:\n";
    cin >> op;
    cout << "Enter the second number:\n";
    cin >> b;

    if (op == '+')
    {
        cout << "The Sum of " << a << " & " << b << " is " << a + b << "\n";
    }
    else
    {
        if (op == '-')
        {
            cout << " The Substraction of " << a << " & " << b << " is " << a - b << endl;
        }
        else
        {
            if (op == '*')
            {
                cout << " The multiplication of " << a << " & " << b << " is" << a * b << endl;
            }
            else
            {
                if (op == '/' && b == 0)
                {
                    cout << "can't devide by the zero; rerun the program & b must be a non zero integer.";
                }
                else
                {
                    cout << a << " divided by " << b << " is " << a / b << endl;
                }
            }
        }
    }

    return 0;
}
