#include <iostream>
using namespace std;

struct Triplet {
    int row, col, val;
};

int main() {
    int n1, n2;
    cout << "Enter number of non-zero elements in first matrix: ";
    cin >> n1;
    Triplet A[100];
    cout << "Enter (row col value):" << endl;
    for (int i = 0; i < n1; i++) cin >> A[i].row >> A[i].col >> A[i].val;

    cout << "Enter number of non-zero elements in second matrix: ";
    cin >> n2;
    Triplet B[100];
    cout << "Enter (row col value):" << endl;
    for (int i = 0; i < n2; i++) cin >> B[i].row >> B[i].col >> B[i].val;

    
    Triplet C[200];
    int k = 0;


    for (int i = 0; i < n1; i++) {
        C[k++] = A[i];
    }
    for (int j = 0; j < n2; j++) {
        bool found = false;
        for (int i = 0; i < k; i++) {
            if (C[i].row == B[j].row && C[i].col == B[j].col) {
                C[i].val += B[j].val;
                found = true;
                break;
            }
        }
        if (!found) {
            C[k++] = B[j];
        }
    }

    cout << "Addition result (triplet form):" << endl;
    for (int i = 0; i < k; i++) {
        cout << C[i].row << " " << C[i].col << " " << C[i].val << endl;
    }
    return 0;
}
