// Q18: Implement Binary Search for an array of integers
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n, key;
    cout << "Enter number of integers: ";
    cin >> n;
    int arr[200];
    cout << "Enter integers:\n";
    for (int i=0;i<n;++i) cin >> arr[i];
    sort(arr, arr+n);
    cout << "Enter integer to search: ";
    cin >> key;

    int low=0, high=n-1, mid, foundIndex=-1;
    while (low <= high) {
        mid = low + (high - low)/2;
        if (arr[mid] == key) { foundIndex = mid; break; }
        else if (arr[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    if (foundIndex == -1) cout << key << " not found.\n";
    else cout << key << " found at index " << foundIndex << " (in sorted array).\n";
    return 0;
}
