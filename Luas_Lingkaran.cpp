// Program menghitung luas lingkaran (dengan opsi menghitung ulang)
// Dibuat oleh: Sony Setiawan Wibisono

#include <iostream>   // Untuk input dan output
#include <cmath>      // Untuk konstanta M_PI dan fungsi pow()
#include <iomanip>    // Untuk setprecision() dan fixed

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

using namespace std;

int main() {
    double r, luas;    // Variabel untuk jari-jari dan luas
    char ulang;        // Variabel untuk menampung pilihan pengguna

    do {
        // Input jari-jari
        cout << "Masukkan jari-jari lingkaran (dalam cm): ";
        cin >> r;

        // Hitung luas lingkaran
        luas = M_PI * pow(r, 2);

        // Tampilkan hasil
        cout << fixed << setprecision(2);
        cout << "Luas lingkaran dengan jari-jari " << r << " cm adalah "
             << luas << " cm²" << endl;

        // Tanya apakah ingin menghitung lagi
        cout << "\nApakah Anda ingin menghitung lagi? (y/n): ";
        cin >> ulang;

        cout << endl;  // Spasi antar perhitungan

    } while (ulang == 'y' || ulang == 'Y'); // Ulang jika pengguna memilih 'y' atau 'Y'

    cout << "Terima kasih telah menggunakan program ini!" << endl;
    return 0;
}
