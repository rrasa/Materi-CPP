# Materi C++ — Sains Data ITS 2025

Modul latihan Dasar Pemrograman dari program pertama sampai membaca CSV dan menulis laporan TXT. Setiap bab punya penjelasan, satu program C++17 mandiri, dan latihan lanjutan.

## Mulai belajar

Buka terminal di folder ini. Pastikan `g++ --version` tersedia, lalu coba program pertama.

~~~bash
g++ -std=c++17 -Wall -Wextra materi/01/contoh.cpp -o materi01
./materi01
~~~

Di Windows PowerShell, gunakan `-o materi01.exe` saat kompilasi dan jalankan dengan `./materi01.exe`. Kompilasi tiap contoh secara terpisah karena masing-masing memiliki fungsi `main()`.

## Urutan bab

1. [Struktur program](materi/01/README.md)
2. [Tipe data dan input terminal](materi/02/README.md)
3. [Operator dan konversi](materi/03/README.md)
4. [Percabangan](materi/04/README.md)
5. [Perulangan](materi/05/README.md)
6. [Fungsi](materi/06/README.md)
7. [Array dan vector](materi/07/README.md)
8. [String dan pengolahan baris](materi/08/README.md)
9. [Struct dan data berkelompok](materi/09/README.md)
10. [Input dan output file](materi/10/README.md)

## Proyek akhir

Bab 10 membaca tiga catatan dari [data/nilai.csv](data/nilai.csv), menghitung rata-rata, dan menulis `ringkasan.txt` di folder proyek. Hasil untuk data contoh adalah **3 catatan** dengan **rata-rata 88.00**.

[Contoh awal dari repo](Input-Output-Tipe_Data.cpp) berisi pengenalan `cout` dan `cin`.
