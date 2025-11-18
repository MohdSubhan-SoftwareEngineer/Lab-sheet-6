// Q3: Find maximum and minimum element in a 1D array
#include <iostream>
#include <limits>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    int arr[100];
    cout << "Enter " << n << " integers:\n";
    for (int i = 0; i < n; ++i) cin >> arr[i];

    int maximum = numeric_limits<int>::min();
    int minimum = numeric_limits<int>::max();
    for (int i = 0; i < n; ++i) {
        if (arr[i] > maximum) maximum = arr[i];
        if (arr[i] < minimum) minimum = arr[i];
    }
    cout << "Maximum = " << maximum << "\nMinimum = " << minimum << endl;
    return 0;
}
