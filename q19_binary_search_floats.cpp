// Q19: Implement Binary Search for an array of floating-point numbers
#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;

int main() {
    int n;
    double key;
    cout << "Enter number of floating-point elements: ";
    cin >> n;
    double arr[200];
    cout << "Enter floating-point numbers:\n";
    for (int i=0;i<n;++i) cin >> arr[i];
    sort(arr, arr+n);
    cout << "Enter floating-point number to search: ";
    cin >> key;

    int low=0, high=n-1, mid, foundIndex=-1;
    const double EPS = 1e-9;
    while (low <= high) {
        mid = low + (high - low)/2;
        if (fabs(arr[mid] - key) < EPS) { foundIndex = mid; break; }
        else if (arr[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    if (foundIndex == -1) cout << key << " not found.\n";
    else cout << key << " found at index " << foundIndex << " (in sorted array).\n";
    return 0;
}
