#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter size of upper triangular matrix (n x n): ";
    cin >> n;

    int size = n*(n+1)/2;
    int upper[size];

    cout << "Enter " << size << " elements (row-wise): ";
    for (int i = 0; i < size; i++) cin >> upper[i];

    cout << "Upper Triangular Matrix:" << endl;
    int k = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (j >= i) cout << upper[k++] << " ";
            else cout << 0 << " ";
        }
        cout << endl;
    }
    return 0;
}
