# P13 struct dan Larik dari struct

Folder kode Pertemuan 13 Pemrograman Terstruktur. `struct` membundel beberapa ruang bertipe berbeda
menjadi satu tipe baru; larik dari `struct` menggantikan larik sejajar Pertemuan 10. Tanpa fungsi
anggota, tanpa constructor: itu bagian `class` di Pemrograman Berbasis Objek.

## Isi

| Berkas | Kegunaan |
|---|---|
| `struct_dasar.cpp` | Definisi `struct Mahasiswa`, akses ruang dengan titik, inisialisasi `{...}` dan `{}`, salin dan penugasan seluruh kotak sekaligus |
| `struct_fungsi.cpp` | `struct` sebagai parameter salinan (`cetakMahasiswa`), referensi pengisi (`bacaMahasiswa`), nilai kembalian (`buatMahasiswa`); salinan yang diubah tidak sampai ke pemanggil |
| `larik_struct.cpp` | `Mahasiswa daftar[MAKS]` dengan jumlah terpakai; `rerata`, `indeksTertinggi`, `cariNpm` (`const`); satu `tukarMahasiswa` menggantikan empat tukar; selection sort menurun |
| `sinilai_v10.cpp` | Solusi SiNilai v1.0: `struct`, `main`, prototipe, semua fungsi lama, `cetakBaris(Mahasiswa)`, `tukarMahasiswa`, dan TODO 1 sampai 7 |
| `contoh_masukan.txt` | Sama dengan Pertemuan 7, 9, dan 10 (sengaja berantakan) |
| `contoh_masukan_2.txt` | Kasus uji tambahan untuk validasi masukan dan pengurutan |
| `.vscode/`, `.gitignore` | Sama dengan pertemuan sebelumnya |

## SiNilai v1.0

```cpp
struct Mahasiswa {
    string nama;
    string npm;
    double nilai_akhir;
    string huruf;
};
Mahasiswa daftar[MAKS];