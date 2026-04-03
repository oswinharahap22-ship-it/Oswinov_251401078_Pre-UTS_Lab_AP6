#include <iostream>
using namespace std;
int main() {
    int n, kuadrat, jumlah = 0;
    cout << "Masukkan angka: ";
    cin >> n;
    kuadrat = n * n;
    while (kuadrat != 0) {
        jumlah += kuadrat % 10;
        kuadrat /= 10;
    }
    if (jumlah == n)
        cout << "Termasuk Angka Neon!";
    else
        cout << "Termasuk Bukan Angka Neon!";
return 0;
}