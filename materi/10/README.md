# 10. Input dan output file

`std::ifstream` membuka file masukan dan `std::ofstream` menulis hasil. Contoh membaca CSV sederhana dengan header `nama,nilai`. Setiap nama wajib terisi dan tidak memuat koma. Nilai berupa bilangan bulat 0–100. File yang gagal dibuka atau baris yang rusak menghasilkan pesan di `std::cerr`. Laporan baru ditulis setelah semua input lolos validasi.

## Coba sendiri

Jalankan dari folder utama proyek.

~~~bash
g++ -std=c++17 -Wall -Wextra materi/10/contoh.cpp -o materi10
./materi10
~~~

Di Windows PowerShell, gunakan `-o materi10.exe` dan jalankan `./materi10.exe`.

## Latihan

Jalankan dengan data contoh, cek rata-rata 88,00, lalu ubah satu nilai menjadi teks untuk menguji validasi.
