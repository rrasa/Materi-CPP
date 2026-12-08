#include <iostream>
double hargaAkhir(double harga, double diskon) {
    return harga * (1.0 - diskon / 100.0);
}
int main() {
    std::cout << hargaAkhir(120000.0, 10.0) << '\n';
}
