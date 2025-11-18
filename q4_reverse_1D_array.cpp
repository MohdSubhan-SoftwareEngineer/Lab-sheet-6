// Q4: Reverse a 1D array
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    int arr[100];
    cout << "Enter elements:\n";
    for (int i = 0; i < n; ++i) cin >> arr[i];

    cout << "Array in reverse order: ";
    for (int i = n-1; i >= 0; --i) cout << arr[i] << " ";
    cout << endl;
    return 0;
}
