Label AI: Label AI 1

Alat yang digunakan: Gemini AI

Untuk apa (tujuan & prompt): Meminta bantuan melengkapi TODO 1 sampai TODO 7 pada sinilai_v10_awal.cpp untuk mengonversi larik sejajar v0.8 menjadi larik dari struct Mahasiswa (daftar[i].ruang), serta menyusun format Deklarasi AI pada README.md.

Umpan balik AI: Memberikan implementasi bacaMahasiswa() yang mengembalikan satu objek Mahasiswa, penyesuaian akses anggota daftar[i] dengan parameter const Mahasiswa daftar[] pada fungsi pembaca, serta penyederhanaan urutkanMenurun menggunakan satu kali tukarMahasiswa(daftar[i], daftar[t]).

Cara memeriksanya:

Membangun program menggunakan perintah g++ -std=c++20 -Wall -Wextra -Wpedantic -g sinilai_v10.cpp -o sinilai_v10 dan memastikan nol error serta nol warning.

Menjalankan pengujian dengan contoh_masukan.txt dan contoh_masukan_2.txt, lalu membandingkan hasilnya terhadap sinilai_v08 menggunakan diff keluaran_v08.txt keluaran_v10.txt untuk memastikan hanya baris judul (1c1) yang berbeda.

Menguji kasus batas (jumlah 0, jumlah 51, dan dua mahasiswa dengan nilai akhir sama).