// Q13: Sort names of students using Bubble Sort
#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;
    cin.ignore();
    string names[100];
    cout << "Enter student names (one per line):\n";
    for (int i=0;i<n;++i) getline(cin, names[i]);

    for (int i=0;i<n-1;++i)
        for (int j=0;j<n-1-i;++j)
            if (names[j] > names[j+1]) swap(names[j], names[j+1]);

    cout << "Sorted names:\n";
    for (int i=0;i<n;++i) cout << names[i] << "\n";
    return 0;
}
