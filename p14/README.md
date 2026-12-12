# Pertemuan 14: Berkas Teks — SiNilai v1.1

- **Nama:** Ibnu Muhammad
- **NPM:** 2510020132
- **Kelas:** SI 3A Non Reg BJB

## Deklarasi Penggunaan AI (Label AI 1)
- **Alat yang digunakan:** Gemini
- **Untuk apa:** Memverifikasi implementasi fungsi `muatDaftar` dan `simpanDaftar` (pengecekan `is_open()`, format urutan `npm nilai_akhir huruf nama`, penggunaan `berkas.ignore()` sebelum `getline`, serta penutupan berkas dengan `close()`), penyesuaian `bacaJumlah(int sisa)` untuk batas daya tampung `0` sampai `sisa`, dan penanganan daftar kosong (`jumlah_mahasiswa == 0`) agar tidak membagi dengan nol.
- **Cara memeriksanya:** Mengompilasi `p14/sinilai_v11.cpp` menggunakan perintah `g++ -std=c++20 -Wall -Wextra -Wpedantic -g p14/sinilai_v11.cpp -o p14/sinilai_v11` hingga menghasilkan 0 *error* dan 0 *warning*, menjalankan sesi pertama dengan `contoh_masukan.txt` (memastikan `sinilai.txt` belum ada) lalu membandingkan hasilnya terhadap `keluaran_v10.txt` dengan `diff keluaran_v10.txt keluaran_v11.txt` agar hanya bagian awal dan akhir yang berbeda seperti modul B.5, serta menjalankan sesi kedua dengan `contoh_masukan_2.txt` untuk memastikan `sinilai.txt` memuat 6 mahasiswa dan menyimpan 7 baris terurut.