#include <iostream>
int main() {
    const int poin = 17;
    const int tugas = 4;
    std::cout << "Pembagian bulat: " << poin / tugas << '\n';
    std::cout << "Rata-rata: " << static_cast<double>(poin) / tugas << '\n';
    std::cout << "Sisa: " << poin % tugas << '\n';
}
