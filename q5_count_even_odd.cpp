// Q5: Input 10 numbers and count how many are even and odd
#include <iostream>
using namespace std;

int main() {
    const int SIZE = 10;
    int number;
    int evenCount = 0, oddCount = 0;
    cout << "Enter 10 integers:\n";
    for (int i = 0; i < SIZE; ++i) {
        cin >> number;
        if (number % 2 == 0) ++evenCount;
        else ++oddCount;
    }
    cout << "Even count = " << evenCount << "\nOdd count = " << oddCount << endl;
    return 0;
}
