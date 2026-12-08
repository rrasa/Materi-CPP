#include <fstream>
#include <iomanip>
#include <iostream>
#include <sstream>
#include <string>

int main() {
    std::ifstream input("data/nilai.csv");
    std::string baris;
    if (!std::getline(input, baris)) {
        std::cerr << "Gagal membaca data/nilai.csv.\n";
        return 1;
    }
    if (!baris.empty() && baris.back() == '\r') {
        baris.pop_back();
    }
    if (baris != "nama,nilai") {
        std::cerr << "Header harus nama,nilai.\n";
        return 1;
    }

    double jumlah = 0.0;
    int banyak = 0;
    int nomorBaris = 1;
    while (std::getline(input, baris)) {
        ++nomorBaris;
        std::istringstream data(baris);
        std::string nama;
        int nilai;
        char sisa;
        if (!std::getline(data, nama, ',') ||
            nama.find_first_not_of(" \t") == std::string::npos ||
            !(data >> nilai) || nilai < 0 || nilai > 100 || data >> sisa) {
            std::cerr << "Data tidak valid pada baris " << nomorBaris << ".\n";
            return 1;
        }
        jumlah += nilai;
        ++banyak;
    }
    if (input.bad() || banyak == 0) {
        std::cerr << "Gagal membaca daftar nilai atau daftar kosong.\n";
        return 1;
    }

    std::ofstream output("ringkasan.txt");
    output << "Jumlah catatan: " << banyak << '\n'
           << "Rata-rata: " << std::fixed << std::setprecision(2)
           << jumlah / banyak << '\n';
    output.close();
    if (!output) {
        std::cerr << "Gagal menyimpan ringkasan.txt.\n";
        return 1;
    }
    std::cout << "Ringkasan tersimpan di ringkasan.txt.\n";
}
