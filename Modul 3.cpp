#include <iostream>
using namespace std;

int main() {

    double nilaiBarang, persenDiskon, potonganHarga, totalBayar;

    cout << "Masukkan :" << endl;
    cout << "Harga Barang (Rp) = ";
    cin >> nilaiBarang;

    cout << "Diskon barang (%) = ";
    cin >> persenDiskon;

    potonganHarga = nilaiBarang * persenDiskon / 100.0;
    totalBayar = nilaiBarang - potonganHarga;

    cout << "\nHasil :" << endl;
    cout << "Jumlah diskon          = Rp" << potonganHarga << endl;
    cout << "Harga setelah diskon   = Rp" << totalBayar << endl;

    return 0;
}