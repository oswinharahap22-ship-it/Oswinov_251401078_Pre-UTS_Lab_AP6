#include <iostream>
using namespace std;
int main() {
    int angka[100];
    int i = 0;
    cout << "Masukkan angka(harus pakai spasi): ";
    while (cin >> angka[i]) {
        i++;
        if (cin.get() == '\n') break;
    }
    cout << "Hasil dibalik: ";
    for (int j = i - 1; j >= 0; j--) {
        cout << angka[j] << " ";
    }
return 0;
}