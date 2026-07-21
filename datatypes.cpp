#include <iostream>
using namespace std;
int main()
{
    int integerVar = 10;
    float floatVar = 3.14f;
    double doubleVar = 2.71828;
    char charVar = 'A';
    bool boolVar = true;
    cout << "Integer: " << integerVar << endl;
    cout << "Float: " << floatVar << endl;
    cout << "Double: " << doubleVar << endl;
    cout << "Character: " << charVar << endl;
    cout << "Boolean: " << boolVar << endl;
    return 0;
}

// in c++14, the datatypes are used store the different types of data like charecter, string, integer, float, double, boolean etc.

// The above code demonstrates the use of various data types in C++14. It declares variables of different types, assigns values to them, and prints their values to the console.

// The data types used in this code are:
// 1. int: Used to store integer values; and use 4 bytes of memory on a typical 32-bit system.
// 2. float: Used to store floating-point numbers with single precision; and uses 4 bytes of memory on a typical 32-bit system.
// 3. double: Used to store floating-point numbers with double precision; and uses 8 bytes of memory on a typical 32-bit system.
// 4. char: Used to store a single character; and uses 1 byte of memory.
// 5. bool: Used to store boolean values (true or false); and uses 1 byte of memory.
// 6. string: Used to store a sequence of characters (text); and the memory used depends on the length of the string and the implementation of the string class.

// every datatype use some memory to store the value of the variable. The size of the memory used by each ddatatype may vary based on the system architecture and compiler mplementation. For example, on a typical 32-bit system, an int may use 4 bytes of memory, while a float may use 4 bytes and a double may use 8 bytes. The size of a char is typpically 1 byte, and a bool may use 1 byte or more depending on the impplementation. It is important to chose the appropriate data type based on the requirements of the program to optimize memory usage and performance.

// In addition to the basic data types, C++14 also provides several derived data types, such as arrays, pointers, references, and user-defined types (classes and structures). These derived data types allow for more complex data structures and enable programmers to create their own custom types to suit their needs.

// Overall, understanding and effectively using data types is crucial for writing efficient and reliable C++14 programs.

// Note: The code provided is a simple demonstration of data types in C++14 and may not cover all aspects of the language. It is recommended to refer to the official C++14 documentation for a comprehensive understanding of the language features and best practices.

// The code provided is a simple demonstration of data types in C++14 and may not cover all aspects of the language. It is recommended to refer to the official C++14 documentation for a comprehensive understanding of the language features and best practices.

// if we'll try to store a value that exceeds the range of a particular data type, it can lead to undefined behavior or unexpected results. For example, if we try to assign a value larger than the maximum limit of an int variable, it may result in an overflow and produce incorrect output. Therefore, it is important to choose the appropriate data type based on the expected range of values to avoid such issues.