// Q16: Count number of occurrences of a given element (Linear Search)
#include <iostream>
using namespace std;

int main() {
    int n, key;
    cout << "Enter number of elements: ";
    cin >> n;
    int arr[200];
    cout << "Enter elements:\n";
    for (int i=0;i<n;++i) cin >> arr[i];
    cout << "Enter element to count occurrences of: ";
    cin >> key;

    int count = 0;
    for (int i=0;i<n;++i) if (arr[i] == key) ++count;
    cout << key << " occurs " << count << " time(s) in the array.\n";
    return 0;
}
