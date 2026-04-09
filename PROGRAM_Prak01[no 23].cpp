#include <iostream>
#include <iomanip>
using namespace std;

// struct mahasiswa
struct mahasiswa {
    string nama[100];
    int npm[100];
};

int main() {
    mahasiswa data;
    int jumlah, i;

    cout << "INPUT DATA MAHASISWA\n";
    cout << "Jumlah mahasiswa : ";
    cin >> jumlah;

    // input data
    for (i = 0; i < jumlah; i++) {
        cout << "\nMahasiswa ke-" << i + 1 << endl;
        cout << "Nama : ";
        cin >> data.nama[i];
        cout << "NPM  : ";
        cin >> data.npm[i];
    }

    // menampilkan data
    cout << "\n\nDATA MAHASISWA\n";
    cout << "----------------------------------------\n";
    cout << "No   Nama        NPM\n";
    cout << "----------------------------------------\n";

    for (i = 0; i < jumlah; i++) {
        cout << setw(3) << i + 1 << "   "
             << setw(10) << data.nama[i] << "   "
             << setw(10) << data.npm[i] << endl;
    }

    // pointer untuk menghitung rata-rata
    int *ptr = data.npm;
    int total = 0;

    for (i = 0; i < jumlah; i++) {
        total += *(ptr + i); // akses pointer
    }

    float rata = (float) total / jumlah;

    cout << "----------------------------------------\n";
    cout << "Rata-rata NPM = " << rata << endl;

    return 0;
}