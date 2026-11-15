#include <iostream>

using namespace std;

int main() {
    // Header identitas sesuai contoh tugas (NIM akhir 3 + 5 = 8)
    cout << "2618003 || Abraham Deo\n";
    cout << "        TUGAS BAB 7          \n";
    cout << "=============================\n\n";

    int n = 8; // Nilai dari ketentuan NIM akhir 3 (ganjil): 3 + 5 = 8

    cout << "1. Membuat Kotak Angka Diagonal\n";
    cout << "Masukkan ukuran kotak: " << n << endl << endl;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            if (i == j) {
                cout << "1 ";
            } else {
                cout << "0 ";
            }
        }
        cout << endl;
    }

    cout << "\n2. Membuat Segitiga Terbalik Genap\n";
    cout << "Masukkan ukuran segitiga: " << n << endl << endl;
    {
        int i = n;
        while (i >= 1) {
            int j = 1;
            int angka = 2;
            while (j <= i) {
                cout << angka << " ";
                angka += 2;
                j++;
            }
            cout << endl;
            i--;
        }
    }

    cout << "\n3. Membuat Segitiga Siku-siku Huruf\n";
    cout << "Masukkan ukuran segitiga: " << n << endl << endl;
    {
        int i = 1;
        do {
            int j = 1;
            do {
                char huruf = 'A' + (j - 1);
                cout << huruf << " ";
                j++;
            } while (j <= i);
            cout << endl;
            i++;
        } while (i <= n);
    }

    return 0;
}
