#include <iostream>
int main() {
    int batas;
    if (!(std::cin >> batas) || batas < 1 || batas > 10000) {
        std::cerr << "Masukkan batas 1 sampai 10000.\n";
        return 1;
    }
    int jumlah = 0;
    for (int angka = 1; angka <= batas; ++angka) {
        jumlah += angka;
    }
    std::cout << "Jumlah: " << jumlah << '\n';
}
