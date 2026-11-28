#include <iostream>
#include <string>
using namespace std;

int main() {
    int jumlahKamar, terisi = 0, kosong = 0, pendapatan = 0;
    string dataKamar[100][2];
    int hargaKamar[100][1];

    cout << "=== PROGRAM MANAJEMEN KAMAR HOTEL ===" << endl;
    cout << "Masukkan jumlah kamar: ";
    cin >> jumlahKamar;

    cout << "\n--- INPUT DATA KAMAR HOTEL ---" << endl;

    for (int i = 0; i < jumlahKamar; i++) {
        cout << "\nKamar ke-" << i + 1 << endl;

        cout << "Nomor kamar: ";
        cin >> dataKamar[i][0];

        cout << "Status (Terisi/Kosong): ";
        cin >> dataKamar[i][1];

        cout << "Harga per malam (angka): ";
        cin >> hargaKamar[i][0];
    }

    cout << "\n--- DATA KAMAR HOTEL ---" << endl;
    cout << "============================================================" << endl;
    cout << "No | Nomor Kamar | Status     | Harga per Malam" << endl;
    cout << "============================================================" << endl;

    for (int i = 0; i < jumlahKamar; i++) {
        cout << i + 1 << "  | " << dataKamar[i][0]
             << "            | " << dataKamar[i][1]
             << "      | " << hargaKamar[i][0] << endl;

        if (dataKamar[i][1] == "Terisi") {
            terisi++;
            pendapatan += hargaKamar[i][0];
        }
        else if (dataKamar[i][1] == "Kosong") {
            kosong++;
        }
    }

    cout << "============================================================" << endl;

    cout << "\nTotal kamar terisi   : " << terisi << endl;
    cout << "Total kamar kosong    : " << kosong << endl;
    cout << "Total pendapatan     : Rp " << pendapatan << endl;

    return 0;
}
