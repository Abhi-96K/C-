#include <iostream>
using namespace std;
int main()
{
    int age;
    cout << "ENter the age:";
    cin >> age;
    cout << " Age is :" << age << endl;

    cout << "Enter the name:";
    string name;
    cin >> name;
    cout << "Name is: " << name << endl;
    cout << "Enter the value of a character:";
    char ch;
    cin >> ch;
    cout << "The value of character is: " << ch << endl;
    cout << "Enter the number:";
    int a, b;
    cin >> a >> b;
    cout << "The value of a is: " << a << endl;
    cout << "The value of b is: " << b << endl;
    cout << " The sum of a and b is: " << a + b << endl;
    return 0;
}