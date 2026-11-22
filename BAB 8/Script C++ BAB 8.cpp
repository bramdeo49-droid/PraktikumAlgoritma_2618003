#include <iostream>
#include <string>
using namespace std;

// Variabel Global
int pilihan;

// Konstanta Tarif
const int tarifCuciSetrika = 7000;
const int tarifCuciBiasa = 5000;

// Function Void
void dataPelanggan() {
    string nama, noHp;

    cout << "Masukan Nama Pelanggan : ";
    getline(cin, nama);

    cout << "Masukan No. HP        : ";
    getline(cin, noHp);

    cout << "Selamat datang, " << nama << "!" << endl;
}

void garis() {
    cout << "==================================" << endl;
}

void tampilkanTarif() {
    cout << endl;
    cout << "Tarif Laundry per Kg:" << endl;
    cout << "Cuci + Setrika: Rp " << tarifCuciSetrika << "/kg" << endl;
    cout << "Cuci Biasa    : Rp " << tarifCuciBiasa << "/kg" << endl;
}

// Function Non-Void
int hitungCuciSetrika(int berat) {
    return berat * tarifCuciSetrika;
}

int hitungCuciBiasa(int berat) {
    return berat * tarifCuciBiasa;
}

int main() {
    int berat;
    int biayaLaundry;

    dataPelanggan();
    garis();

    cout << endl;
    cout << "Pilih Jenis Layanan :" << endl;
    cout << "1. Cuci + Setrika" << endl;
    cout << "2. Cuci Biasa" << endl;

    cout << "Pilihanmu = ";
    cin >> pilihan;

    garis();

    if (pilihan == 1) {
        cout << "Pilihanmu adalah Cuci + Setrika" << endl;
        cout << "Masukkan berat pakaian (kg): ";
        cin >> berat;

        biayaLaundry = hitungCuciSetrika(berat);

        cout << "Biaya Laundry = Rp " << biayaLaundry << endl;
        cout << "Detail: " << berat << " kg x Rp "
             << tarifCuciSetrika << endl;
    }
    else if (pilihan == 2) {
        cout << "Pilihanmu adalah Cuci Biasa" << endl;
        cout << "Masukkan berat pakaian (kg): ";
        cin >> berat;

        biayaLaundry = hitungCuciBiasa(berat);

        cout << "Biaya Laundry = Rp " << biayaLaundry << endl;
        cout << "Detail: " << berat << " kg x Rp "
             << tarifCuciBiasa << endl;
    }
    else {
        cout << "Pilihan layanan tidak valid!" << endl;
        return 0;
    }

    garis();

    tampilkanTarif();

    garis();

    return 0;
}

