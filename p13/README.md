## Deklarasi AI

- **Label AI:** Label AI 1
- **Alat yang digunakan:** Gemini AI
- **Untuk apa (tujuan & prompt):** Meminta bantuan melengkapi TODO 1 sampai TODO 7 pada `sinilai_v10_awal.cpp` untuk mengubah pengelolaan empat larik sejajar v0.8 menjadi satu larik dari `struct Mahasiswa` (`daftar[i].ruang`), serta menyusun format Deklarasi AI pada `README.md`.
- **Umpan balik AI:** Memberikan implementasi `bacaMahasiswa()` yang mengembalikan satu objek `Mahasiswa`, penyesuaian akses anggota `daftar[i]` dengan parameter `const Mahasiswa daftar[]` pada fungsi pembaca, dan penyederhanaan `urutkanMenurun` menggunakan satu kali `tukarMahasiswa(daftar[i], daftar[t])`.
- **Cara memeriksanya:**
  1. Membangun `sinilai_v10.cpp` dengan perintah `g++ -std=c++20 -Wall -Wextra -Wpedantic -g sinilai_v10.cpp -o sinilai_v10` hingga bebas error dan warning.
  2. Menjalankan pengujian dengan `contoh_masukan.txt` dan `contoh_masukan_2.txt`, lalu membandingkannya terhadap versi v0.8 memakai `diff keluaran_v08.txt keluaran_v10.txt` untuk memastikan hanya baris judul (`1c1`) yang berbeda.
  3. Menguji kasus batas (jumlah mahasiswa 0, jumlah 51, dan dua mahasiswa dengan nilai akhir sama).