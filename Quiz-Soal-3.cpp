#include <iostream>

int main() {
    // Deklarasi variabel
    int a, b, c;
    float avg;

    // Input dari user
    std::cout << "Masukkan 3 bilangan: ";
    std::cin >> a >> b >> c;

    // Menghitung rata-rata
    avg = (a + b + c) / 3.0;

    // Output hasil
    std::cout << "Rata-rata dari " << a << ", " << b << ", " << c << " adalah " << avg << std::endl;

    return 0;
}
