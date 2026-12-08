#include <iostream>
int main() {
    int nilai;
    if (!(std::cin >> nilai) || nilai < 0 || nilai > 100) {
        std::cerr << "Masukkan bilangan bulat 0 sampai 100.\n";
        return 1;
    }
    if (nilai >= 85) {
        std::cout << "Sangat baik\n";
    } else if (nilai >= 70) {
        std::cout << "Lulus\n";
    } else {
        std::cout << "Perlu latihan\n";
    }
}
