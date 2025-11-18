// Q6: Search an element in a 1D array (without functions)
#include <iostream>
using namespace std;

int main() {
    int n, key;
    cout << "Enter number of elements: ";
    cin >> n;
    int arr[100];
    cout << "Enter elements:\n";
    for (int i = 0; i < n; ++i) cin >> arr[i];
    cout << "Enter element to search: ";
    cin >> key;

    int foundIndex = -1;
    for (int i = 0; i < n; ++i) if (arr[i] == key) { foundIndex = i; break; }

    if (foundIndex == -1) cout << key << " not found in array.\n";
    else cout << key << " found at index " << foundIndex << " (0-based).\n";
    return 0;
}
