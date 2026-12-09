# 1. Gambaran Umum 
Quality Control Data Analysis System adalah program berbasis terminal yang dibuat menggunakan bahasa C. Program ini digunakan untuk mengelola data pemeriksaan barang/produk wiring harness, mulai dari pencatatan hasil pemeriksaan hingga analisis jenis kecacatannya.
Program menyediakann menu utama yang memungkinkan pengguna memilih fitur sesuai kebutuhan. Pengguna dapat memasukkan data pemeriksaan, melihat data, melakukan klasifikasi, menghitung presentase NG, mengurutkan jenis kecacatan, dan mencari data berdasarkan nomor pemeriksaan.
# 2. Rancangan Struktur Data
typedef struct {
  int nomor;
  int status;
  int jenisNG;
  char keterangan [100];
} Pemeriksaan;

Keterangan:
- nomor: menyimpan nomor pemeriksaan produk.
- status: menyimpan status produk, yaitu OK atau NG.
- jenisNG: menyimpan kategori kecacatan produk.
- keterangan: menyimpan penjelasan lebih detail mengenai kecacatan produk.
Data pemeriksaan disimpan menggunakan array dinamis sehingga kapasitas penyimpanan dapat bertambah ketika jumlah data melebihi kapasitas awal.
# 3. Rancangan Fungsi Program
1. Menu Utama = Menampilkan pilihan fitur program
2. Input Pemeriksaan = Memasukkan data pemeriksaan produk
3. Tampilkan Data = Menampilkan seluruh data pemeriksaan
4. Klasifikasi NG = Mengelompokkan produk berdasarkan kecacatannya
5. Identifikasi NG = Menampilkam informasi jenis kecacatan produk
6. Hitung Presentase NG = Menghitung presentase produk yang mengalami kecacatan
7. Sorting = Mengurutkan jenis kecacatan berdasarkan frekuensi menggunakan Bubble Sort
8. Searching = Mencari data berdasarkan nomor pemeriksaan menggunakan Linear Search
9. Data Contoh = Menambahkan lima data simulasi untuk pengujian program
# 4. Pseudocode Program

// Menu Utama

MULAI
  Inisialisasi data pemeriksaan
  ULANGI
    Tampilkan menu utama
    Input pilihan pengguna

      JIKA pilihan adalah input pemeriksaan
        Jalankan fitur input pemeriksaan
      JIKA pilihan adalah tampilkan data
        Jalankan fitur tampilkan data
      JIKA pilihan adalah klasifikasi NG
        Jalankan fitur klasifikasi NG
      JIKA pilihan adalah identifikasi NG
        Jalankan fitur identifikasi NG
      JIKA pilihan adalah hitung persentase NG
        Jalankan fitur perhitungan persentase
      JIKA pilihan adalah sorting
        Jalankan fitur pengurutan data
      JIKA pilihan adalah searching
        Jalankan fitur pencarian data
      JIKA pilihan adalah data contoh
        Tambahkan lima data simulasi
      JIKA pilihan adalah keluar
        Akhiri program
      JIKA pilihan tidak valid
        Tampilkan pesan kesalahan
  SAMPAI pengguna memilih keluar
SELESAI

// Input Pemeriksaan

MULAI
  Periksa kapasitas penyimpanan
  Jika kapasitas tidak mencukupi
    Tambahkan kapasitas penyimpanan

  Input nomor pemeriksaan
  Input status produk

  Jika status produk adalah NG
    Tampilkan daftar jenis NG
    Input pilihan jenis NG
    Input keterangan detail kecacatan

  Simpan data pemeriksaan
  Tampilkan pesan bahwa data berhasil disimpan
Selesai

// Sorting NG

MULAI
  Hitung frekuensi setiap jenis NG

  Bandingkan frekuensi setiap jenis NG
  Jika frekuensi data pertama lebih kecil
    Tukar posisi kedua data

  Ulangi proses perbandingan
  Sampai seluruh data terurut

  Tampilkan hasil pengurutan 
  Tampilkan nomor pemeriksaan untuk setiap jenis NG
SELESAI

// Searching Data Pemeriksaan

MULAI
  Input nomor pemeriksaan yang ingin dicari

  Periksa data satu per satu
  Jika nomor pemeriksaan ditemukan
    Tampilkan data pemeriksaan
    Tampilkan jenis NG dan keterangannya
  Jika tidak ditemukan 
    Tampilkan pesan data tidak ditemukan
SELESAI

# Kode Non-Final
#include <stdio.h>
#include <string.h>

#define MAX 100

int nomor[MAX];
int status[MAX];

int jumlah = 0;

void inputData() {
    int n;

    printf("\n=== INPUT PEMERIKSAAN ===\n");
    printf("Jumlah barang yang diperiksa: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        if (jumlah >= MAX) {
            printf("Kapasitas data penuh!\n");
            break;
        }

        nomor[jumlah] = jumlah + 1;

        printf("\nPemeriksaan barang ke-%d\n", jumlah + 1);
        printf("Status barang (1 = OK, 0 = NG): ");
        scanf("%d", &status[jumlah]);

        jumlah++;
    }

    printf("\nData pemeriksaan berhasil disimpan.\n");
}

void tampilData() {
    printf("\n=== DATA PEMERIKSAAN ===\n");

    if (jumlah == 0) {
        printf("Belum ada data.\n");
        return;
    }

    for (int i = 0; i < jumlah; i++) {
        printf("Nomor %d : ", nomor[i]);

        if (status[i] == 1) {
            printf("OK\n");
        } else {
            printf("NG\n");
        }
    }
}

void klasifikasi() {
    int ok = 0;
    int ng = 0;

    for (int i = 0; i < jumlah; i++) {
        if (status[i] == 1) {
            ok++;
        } else {
            ng++;
        }
    }

    printf("\n=== KLASIFIKASI BARANG ===\n");
    printf("Barang OK : %d\n", ok);
    printf("Barang NG : %d\n", ng);
    printf("Total     : %d\n", jumlah);
}

int main() {
    int pilihan;

    do {
        printf("\n============================\n");
        printf(" PROGRAM INSPEKSI PRODUK\n");
        printf("============================\n");
        printf("1. Input Pemeriksaan\n");
        printf("2. Tampilkan Data\n");
        printf("3. Klasifikasi Barang\n");
        printf("0. Keluar\n");
        printf("============================\n");

        printf("Pilih menu: ");
        scanf("%d", &pilihan);

        switch (pilihan) {
            case 1:
                inputData();
                break;

            case 2:
                tampilData();
                break;

            case 3:
                klasifikasi();
                break;

            case 0:
                printf("Program selesai.\n");
                break;

            default:
                printf("Pilihan tidak tersedia.\n");
        }

    } while (pilihan != 0);

    return 0;
}



