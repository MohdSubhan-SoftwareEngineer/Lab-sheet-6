// Q15: Search an element in a 1D array using Binary Search
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n, key;
    cout << "Enter number of elements: ";
    cin >> n;
    int arr[100];
    cout << "Enter elements (they will be sorted first):\n";
    for (int i=0;i<n;++i) cin >> arr[i];
    sort(arr, arr+n);
    cout << "Enter element to search: ";
    cin >> key;

    int low=0, high=n-1, mid, foundIndex=-1;
    while (low <= high) {
        mid = (low + high) / 2;
        if (arr[mid] == key) { foundIndex = mid; break; }
        else if (arr[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    if (foundIndex == -1) cout << key << " not found (Binary Search).\n";
    else cout << key << " found at index " << foundIndex << " (in sorted array, 0-based).\n";
    return 0;
}
