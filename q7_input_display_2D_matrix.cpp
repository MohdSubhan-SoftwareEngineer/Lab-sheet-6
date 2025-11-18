// Q7: Input and display elements of a 2D array (matrix)
#include <iostream>
using namespace std;

int main() {
    int rows, cols;
    cout << "Enter rows and columns: ";
    cin >> rows >> cols;
    int mat[50][50];
    cout << "Enter matrix elements row-wise:\n";
    for (int i = 0; i < rows; ++i)
        for (int j = 0; j < cols; ++j)
            cin >> mat[i][j];

    cout << "Matrix:\n";
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) cout << mat[i][j] << " ";
        cout << "\n";
    }
    return 0;
}
