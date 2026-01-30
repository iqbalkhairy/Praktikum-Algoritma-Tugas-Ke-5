#include <iostream>

using namespace std;

int main() {

	// Deklarasi Variabel
    float rupiah;
    float dollar;
    float euro;

    // Input nila yang akan di konversikan
    cout << "Masukkan nilai rupiah yang ingin kamu konversi: ";
    cin >> rupiah;

    // Melakukan Konversi
    dollar = rupiah / 14000; // 1 USD = 14000 Rupiah
    euro = rupiah / 16000; // 1 EUR = 16000 Rupiah

    // Menampilkan Hasil
    cout << "Nilai konversi " << rupiah << " rupiah ke US Dollar adalah " << dollar << endl;
    cout << "Nilai konversi " << rupiah << " rupiah ke Euro adalah " << euro << endl;

    return 0;
}
