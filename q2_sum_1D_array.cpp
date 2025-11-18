// Q2: Sum of all elements in a 1D array
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    long long sum = 0;
    int arr[100];
    cout << "Enter " << n << " integers:\n";
    for (int i = 0; i < n; ++i) { cin >> arr[i]; sum += arr[i]; }
    cout << "Sum of array elements = " << sum << endl;
    return 0;
}
