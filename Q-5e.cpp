#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter size of symmetric matrix (n x n): ";
    cin >> n;

    int size = n*(n+1)/2;
    int sym[size];

    cout << "Enter " << size << " elements (lower triangle row-wise): ";
    for (int i = 0; i < size; i++) cin >> sym[i];

    cout << "Symmetric Matrix:" << endl;
    int k = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (j <= i) {
                cout << sym[k++] << " ";
            } else {
            
                int index = j*(j+1)/2 + i;
                cout << sym[index] << " ";
            }
        }
        cout << endl;
    }
    return 0;
}
