// UTS Praktikum Paket D: Laundry Kampus.
// Lengkapi TODO 1 sampai TODO 6 sesuai lembar soal. Bagian yang sudah ada jangan diubah kecuali diminta.
// Bangun dengan baseline kelas; program harus bebas warning. Uji dengan: ./laundry < contoh_masukan.txt
#include <cctype>
#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

int main() {
    const int HARGA_RINGAN = 8000;     // 1 sampai 3 kg, per kg
    const int HARGA_SEDANG = 7000;     // 4 sampai 10 kg, per kg
    const int HARGA_BERAT = 6000;      // lebih dari 10 kg, per kg
    const int BATAS_RINGAN = 3;
    const int BATAS_SEDANG = 10;
    const int MAKS_BERAT = 50;
    const int BIAYA_EKSPRES = 5000;

    int jumlah = 0;
    cout << "=== Laundry Kampus ===\n";
    cout << "Jumlah pesanan: ";
    cin >> jumlah;
    while (cin.fail() || jumlah < 1) {           // contoh pembacaan aman; pakai pola ini untuk berat
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Harus bilangan bulat paling sedikit 1. Jumlah pesanan: ";
        cin >> jumlah;
    }
    cin.ignore(1000, '\n');

    cout << fixed << setprecision(2);

    int total_berat = 0;
    int total_pendapatan = 0;
    int banyak_ringan = 0;
    int banyak_sedang = 0;
    int banyak_berat = 0;
    // TODO 5a: deklarasikan penampung biaya terbesar (mulai -1) dan nama pelanggannya.
    int biaya_terbesar = -1;
    string nama_terbesar;

    for (int i = 1; i <= jumlah; i++) {
        string nama;
        int berat = 0;
        char ekspres = ' ';

        cout << "\n--- Pesanan ke-" << i << " dari " << jumlah << " ---\n";

        // TODO 1: baca nama dengan getline sampai sah (tidak kosong atau hanya spasi, dan tanpa angka),
        //         lalu rapikan menjadi Huruf Besar Di Awal Kata.
        //         Pesan penolakan: "Nama tidak boleh kosong." dan "Nama tidak boleh mengandung angka."
        bool nama_sah = false;
        do {
            cout << "Nama pelanggan : ";
            getline(cin, nama);

            bool kosong = true;
            bool ada_angka = false;
            for (char c : nama) {
                unsigned char uc = static_cast<unsigned char>(c);
                if (!isspace(uc)) {
                    kosong = false;
                }
                if (isdigit(uc)) {
                    ada_angka = true;
                }
            }

            if (kosong) {
                cout << "Nama tidak boleh kosong.\n";
            } else if (ada_angka) {
                cout << "Nama tidak boleh mengandung angka.\n";
            } else {
                nama_sah = true;
            }
        } while (!nama_sah);

        bool awal_kata = true;
        for (char& c : nama) {
            unsigned char uc = static_cast<unsigned char>(c);
            if (isspace(uc)) {
                awal_kata = true;
            } else if (awal_kata) {
                c = static_cast<char>(toupper(uc));
                awal_kata = false;
            } else {
                c = static_cast<char>(tolower(uc));
            }
        }

        // TODO 2: baca berat dengan aman (bilangan bulat 1 sampai MAKS_BERAT), pola seperti jumlah di atas.
        //         Pesan penolakan: "Harus bilangan bulat 1 sampai 50. Berat (kg): "
        cout << "Berat (kg, 1-" << MAKS_BERAT << "): ";
        cin >> berat;
        while (cin.fail() || berat < 1 || berat > MAKS_BERAT) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Harus bilangan bulat 1 sampai 50. Berat (kg): ";
            cin >> berat;
        }

        // TODO 3: baca ekspres (char), jadikan huruf besar, ulangi selama bukan 'Y' atau 'T'.
        //         Pesan penolakan: "Hanya Y atau T. Ekspres (Y/T): "
        cout << "Ekspres (Y/T): ";
        cin >> ekspres;
        ekspres = static_cast<char>(toupper(static_cast<unsigned char>(ekspres)));
        while (ekspres != 'Y' && ekspres != 'T') {
            cin.ignore(1000, '\n');
            cout << "Hanya Y atau T. Ekspres (Y/T): ";
            cin >> ekspres;
            ekspres = static_cast<char>(toupper(static_cast<unsigned char>(ekspres)));
        }
        cin.ignore(1000, '\n');

        // TODO 4: tentukan harga per kg dari berat (ringan, sedang, berat) dan tambah penghitung
        //         kategorinya; biaya = berat * harga, ditambah BIAYA_EKSPRES bila ekspres.
        int harga_per_kg = 0;
        if (berat <= BATAS_RINGAN) {
            harga_per_kg = HARGA_RINGAN;
            banyak_ringan++;
        } else if (berat <= BATAS_SEDANG) {
            harga_per_kg = HARGA_SEDANG;
            banyak_sedang++;
        } else {
            harga_per_kg = HARGA_BERAT;
            banyak_berat++;
        }

        int biaya = berat * harga_per_kg;
        if (ekspres == 'Y') {
            biaya += BIAYA_EKSPRES;
        }

        cout << "  " << left << setw(16) << nama << right << setw(4) << berat << " kg";
        if (ekspres == 'Y') {
            cout << setw(9) << "Ekspres";
        } else {
            cout << setw(9) << "Biasa";
        }
        cout << setw(9) << biaya << "\n";

        total_berat += berat;
        total_pendapatan += biaya;
        // TODO 5b: perbarui biaya terbesar dan nama pelanggannya bila biaya ini lebih besar.
        if (biaya > biaya_terbesar) {
            biaya_terbesar = biaya;
            nama_terbesar = nama;
        }
    }

    cout << "\n=== Rekap Hari Ini ===\n";
    cout << "Jumlah pesanan   : " << jumlah << "\n";
    cout << "Total berat (kg) : " << total_berat << "\n";
    cout << "Total pendapatan : " << total_pendapatan << "\n";
    cout << "Rata-rata berat  : " << static_cast<double>(total_berat) / jumlah << "\n";
    // TODO 5c: cetak "Terbesar         : " diikuti nama dan biaya terbesar dalam kurung.
    cout << "Terbesar         : " << nama_terbesar << " (" << biaya_terbesar << ")\n";

    cout << "\nSebaran ukuran pesanan:\n";
    // TODO 6: tiga baris batang (Ringan, Sedang, Berat) memakai perulangan bersarang:
    //         perulangan luar memilih label dan jumlahnya, perulangan dalam mencetak tanda # sebanyak itu.
    //         Format tiap baris: label rata kiri selebar 7, lalu "| ", batang, spasi, jumlah. Contoh: "Sedang | ## 2"
    for (int k = 0; k < 3; k++) {
        string label;
        int banyak = 0;
        if (k == 0) {
            label = "Ringan";
            banyak = banyak_ringan;
        } else if (k == 1) {
            label = "Sedang";
            banyak = banyak_sedang;
        } else {
            label = "Berat";
            banyak = banyak_berat;
        }

        cout << left << setw(7) << label << "| ";
        for (int j = 0; j < banyak; j++) {
            cout << '#';
        }
        cout << " " << banyak << "\n";
    }

    return 0;
}