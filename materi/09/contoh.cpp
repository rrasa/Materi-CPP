#include <iostream>
#include <string>
#include <vector>
struct Mahasiswa {
    std::string nama;
    int nilai;
};
int main() {
    const std::vector<Mahasiswa> kelas = {{"Rasya", 88}, {"Alya", 92}};
    for (const Mahasiswa& mahasiswa : kelas) {
        std::cout << mahasiswa.nama << ": " << mahasiswa.nilai << '\n';
    }
}
