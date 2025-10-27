#include <iostream>
#include <string>
using namespace std;

int main() {
    cout << "=== Program Informasi Buku ===" << endl;

    string judul;
    int tahunTerbit;
    float harga;
    bool tersedia;

    cout << "Masukkan judul buku: ";
    getline(cin, judul);

    cout << "Masukkan tahun terbit: ";
    cin >> tahunTerbit;

    cout << "Masukkan harga buku: ";
    cin >> harga;

    string jawab;
    cout << "Apakah buku tersedia? (ya/tidak): ";
    cin >> jawab;

    tersedia = (jawab == "ya" || jawab == "Ya");

    cout << "\n=== Informasi Buku ===" << endl;
    cout << "Judul Buku     : " << judul << endl;
    cout << "Tahun Terbit   : " << tahunTerbit << endl;
    cout << "Harga Buku     : " << harga << endl;
    cout << "Tersedia?      : " << (tersedia ? "Ya" : "Tidak") << endl;

    return 0;
}
