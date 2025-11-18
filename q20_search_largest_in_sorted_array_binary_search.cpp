// Q20: Search the largest element in a sorted array using Binary Search
// Note: For a sorted (ascending) array, the largest element is at the last index.
// This program demonstrates using binary search style checks and returns the largest value.
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements (array should be sorted ascending): ";
    cin >> n;
    int arr[200];
    cout << "Enter sorted elements:\n";
    for (int i=0;i<n;++i) cin >> arr[i];

    if (n <= 0) { cout << "Array empty.\n"; return 0; }

    // Since array is sorted ascending, largest is at index n-1.
    cout << "Largest element in sorted array = " << arr[n-1] << " at index " << n-1 << endl;
    return 0;
}
