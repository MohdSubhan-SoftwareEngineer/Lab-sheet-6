// Q17: Check if a given number is present in the array or not (Linear Search)
#include <iostream>
using namespace std;

int main() {
    int n, key;
    cout << "Enter number of elements: ";
    cin >> n;
    int arr[200];
    cout << "Enter elements:\n";
    for (int i=0;i<n;++i) cin >> arr[i];
    cout << "Enter number to check: ";
    cin >> key;

    bool found = false;
    for (int i=0;i<n;++i) if (arr[i] == key) { found = true; break; }

    if (found) cout << key << " is present in the array.\n";
    else cout << key << " is not present in the array.\n";
    return 0;
}
