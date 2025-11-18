// Q10: Multiply two matrices
#include <iostream>
using namespace std;

int main() {
    int r1, c1, r2, c2;
    cout << "Enter rows and cols of matrix A: ";
    cin >> r1 >> c1;
    cout << "Enter rows and cols of matrix B: ";
    cin >> r2 >> c2;
    if (c1 != r2) {
        cout << "Matrix multiplication not possible (c1 must equal r2).\n";
        return 0;
    }
    int A[50][50], B[50][50], C[50][50] = {0};
    cout << "Enter elements of A:\n";
    for (int i=0;i<r1;++i) for (int j=0;j<c1;++j) cin >> A[i][j];
    cout << "Enter elements of B:\n";
    for (int i=0;i<r2;++i) for (int j=0;j<c2;++j) cin >> B[i][j];

    for (int i=0;i<r1;++i)
        for (int j=0;j<c2;++j) {
            C[i][j] = 0;
            for (int k=0;k<c1;++k) C[i][j] += A[i][k] * B[k][j];
        }

    cout << "Product matrix (A x B):\n";
    for (int i=0;i<r1;++i) { for (int j=0;j<c2;++j) cout << C[i][j] << " "; cout << "\n"; }
    return 0;
}
