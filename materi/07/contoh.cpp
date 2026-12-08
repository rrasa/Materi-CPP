#include <array>
#include <iostream>
#include <vector>
int main() {
    const std::array<int, 3> nilaiAwal = {78, 82, 90};
    std::vector<int> nilai(nilaiAwal.begin(), nilaiAwal.end());
    nilai.push_back(86);
    int jumlah = 0;
    for (int angka : nilai) {
        jumlah += angka;
    }
    std::cout << "Rata-rata: " << static_cast<double>(jumlah) / nilai.size() << '\n';
}
