#include <iostream>
#include <string>
int main() {
    std::string nama;
    double nilai = 0.0;
    std::cout << "Nama lengkap: ";
    std::getline(std::cin, nama);
    std::cout << "Nilai: ";
    if (!(std::cin >> nilai)) {
        std::cerr << "Nilai harus berupa angka.\n";
        return 1;
    }
    std::cout << nama << " mendapat nilai " << nilai << '\n';
}
