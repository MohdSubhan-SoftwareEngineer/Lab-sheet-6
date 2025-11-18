// Q9: Subtract two matrices (A - B)
#include <iostream>
using namespace std;

int main() {
    int r, c;
    cout << "Enter rows and columns for both matrices: ";
    cin >> r >> c;
    int A[50][50], B[50][50], C[50][50];
    cout << "Enter elements of matrix A:\n";
    for (int i=0;i<r;++i) for (int j=0;j<c;++j) cin >> A[i][j];
    cout << "Enter elements of matrix B:\n";
    for (int i=0;i<r;++i) for (int j=0;j<c;++j) cin >> B[i][j];

    for (int i=0;i<r;++i) for (int j=0;j<c;++j) C[i][j] = A[i][j] - B[i][j];

    cout << "Difference matrix (A - B):\n";
    for (int i=0;i<r;++i) { for (int j=0;j<c;++j) cout << C[i][j] << " "; cout << "\n"; }
    return 0;
}
