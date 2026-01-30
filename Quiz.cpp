#include <iostream>
using namespace std;

int main() {
    //input gaji instansi
	string nama;
    double gaji = 5400000;
    double lembur_per_jam = 60000;
    double potongan_per_jam = 5000;

    //Memasukkan nama
	cout << "Masukkan nama: ";
    cin >> nama;

    //Memasukkan jumlah lembur dan potongan
	int lembur, potongan;
    cout << "Masukkan jumlah lembur (jam): ";
    cin >> lembur;
    cout << "Masukkan jumlah potongan (jam): ";
    cin >> potongan;

    //Memasukkan total gaji
	int total_gaji = gaji + (lembur * lembur_per_jam) - (potongan * potongan_per_jam);

	//Hasil Output
    cout << "Total gaji untuk " << nama << " adalah Rp " 
	<< total_gaji << endl;

    return 0;
}
