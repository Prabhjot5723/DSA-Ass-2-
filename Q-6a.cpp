#include <iostream>
using namespace std;


struct Triplet {
    int row, col, val;
};

int main() {
    int n;
    cout << "Enter number of non-zero elements: ";
    cin >> n;

    Triplet mat[100], trans[100];

    cout << "Enter (row col value) for each element:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> mat[i].row >> mat[i].col >> mat[i].val;
    }


    for (int i = 0; i < n; i++) {
        trans[i].row = mat[i].col;
        trans[i].col = mat[i].row;
        trans[i].val = mat[i].val;
    }

    cout << "Transpose (triplet form):" << endl;
    for (int i = 0; i < n; i++) {
        cout << trans[i].row << " " << trans[i].col << " " << trans[i].val << endl;
    }
    return 0;
}
