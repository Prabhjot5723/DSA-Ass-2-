#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter size of tri-diagonal matrix (n x n): ";
    cin >> n;

    int size = 3*n - 2;
    int tri[size];

    cout << "Enter " << size << " elements (lower diag, main diag, upper diag): ";
    for (int i = 0; i < size; i++) {
        cin >> tri[i];
    }

    cout << "Tri-diagonal Matrix:" << endl;
    int k = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j) cout << tri[n-1 + i] << " ";
            else if (i == j+1) cout << tri[i-1] << " ";
            else if (j == i+1) cout << tri[2*n-1 + i] << " ";
            else cout << 0 << " ";
        }
        cout << endl;
    }
    return 0;
}
