#include <iostream>
using namespace std;

int main() {
    int num, reversed = 0, temp;
    cout << "Enter a number: ";
    cin >> num;
    temp = num;
    
    while (temp != 0) {
        reversed = reversed * 10 + temp % 10;
        temp /= 10;
    }
    
    if (num == reversed) {
        cout << num << " is a Palindrome" << endl;
    } else {
        cout << num << " is Not a Palindrome" << endl;
    }
    return 0;
}
