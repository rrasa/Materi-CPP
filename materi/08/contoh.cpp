#include <iostream>
#include <sstream>
#include <string>
int main() {
    std::istringstream baris("Rasya,Statistika,88");
    std::string kolom;
    while (std::getline(baris, kolom, ',')) {
        std::cout << kolom << '\n';
    }
}
