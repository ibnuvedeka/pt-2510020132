# Pertemuan 13: struct dan Larik dari struct — SiNilai v1.0

- **Nama:** Ibnu Muhammad
- **NPM:** 2510020132
- **Kelas:** SI 3A Non Reg BJB

## Deklarasi Penggunaan AI (Label AI 1)
- **Alat yang digunakan:** Gemini
- **Untuk apa:** Memverifikasi konversi ketujuh fungsi pemrosesan larik sejajar v0.8 (`bacaMahasiswa`, `rerataKelas`, `hitungLulus`, `indeksTertinggi`, `urutkanMenurun`, `cetakPeringkat`, dan `hitungSebaran`) menjadi parameter larik `struct Mahasiswa` (`daftar[i].ruang`), memastikan penggunaan `const` pada fungsi pembaca serta satu `tukarMahasiswa` per putaran, dan menjaga kedelapan fungsi lama tetap tidak berubah sesuai modul Pertemuan 13.
- **Cara memeriksanya:** Mengompilasi `p13/sinilai_v10.cpp` menggunakan perintah `g++ -std=c++20 -Wall -Wextra -Wpedantic -g p13/sinilai_v10.cpp -o p13/sinilai_v10` hingga menghasilkan 0 *error* dan 0 *warning*, menjalankan pengujian otomatis dengan `./p13/sinilai_v10 < p13/contoh_masukan.txt` serta `contoh_masukan_2.txt`, dan membandingkan hasilnya terhadap versi v0.8 menggunakan `diff keluaran_v08.txt keluaran_v10.txt` untuk memastikan hanya baris judul (`1c1`) yang berbeda.