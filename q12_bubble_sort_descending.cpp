// Q12: Bubble Sort in descending order
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    int arr[100];
    cout << "Enter elements:\n";
    for (int i=0;i<n;++i) cin >> arr[i];

    for (int i=0;i<n-1;++i)
        for (int j=0;j<n-1-i;++j)
            if (arr[j] < arr[j+1]) swap(arr[j], arr[j+1]);

    cout << "Sorted array (descending): ";
    for (int i=0;i<n;++i) cout << arr[i] << " ";
    cout << endl;
    return 0;
}
