#include <iostream>
using namespace std;

int main() {
    int num, count = 0;
    cout << "Enter a number: ";
    cin >> num;
    
    for (int i = 1; i <= num; i++) {
        if (num % i == 0) {
            count++;
        }
    }
    
    if (count == 2) {
        cout << num << " is a Prime Number" << endl;
    } else {
        cout << num << " is Not a Prime Number" << endl;
    }
    return 0;
}
