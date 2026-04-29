#include <iostream>
using namespace std;

int main() {
    double a, b, result;
    char operation;
    cout << "Enter first number: ";
    cin >> a;
    cout << "Enter an operator (+, -, *, /): ";
    cin >> operation;
    cout << "Enter second number: ";
    cin >> b;
    
    if (operation == '+') result = a + b;
    else if (operation == '-') result = a - b;
    else if (operation == '*') result = a * b;
    else if (operation == '/') result = a / b;
    else {
        cout << "Invalid operator!" << endl;
        return 1;
    }
    
    cout << "Result: " << result << endl;
    return 0;
}
