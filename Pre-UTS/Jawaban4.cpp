#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Masukkan angka: ";
    cin >> n;
    if (n < 1 || n > 26) {
        cout << "Input Invalid!(harus 1-26 (A-Z))";
        return 0;
    }
    cout << "Segitiga Huruf:\n";
    for (int i = 0; i < n; i++) {
        char huruf = 'A' + i;

        for (int j = 0; j <= i; j++) {
            cout << huruf << " ";
        }
        cout << endl;
    }
return 0;
}