// Nama : Zaskia Bentang Fitri Ramadani
// NIM : 2602290
// Kelas : 1A Mekatronika dan Kecerdasan Buatan
// Universitas Pendidikan Indonesia - Algoritma Pemrograman

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_AWAL 100
#define JUMLAH_NG 6

typedef struct {
    int nomor;
    int status;       
    int jenisNG;
    char keterangan[100];
} Pemeriksaan;

char daftarNG[JUMLAH_NG][30] = {
    "Scratch",
    "Dent",
    "Crack",
    "Dimensi",
    "Warna",
    "Lainnya"
};

Pemeriksaan *data = NULL;
int jumlah = 0;
int kapasitas = 0;

int tambahKapasitas(void);
int bacaAngka(char pesan[], int min, int max);
void inputPemeriksaan(void);
void tampilkanData(void);
void klasifikasi(void);
void hitungFrekuensi(int frekuensi[]);
void identifikasiNG(void);
void hitungNGRate(void);
void sortingNG(void);
void searching(void);
void prioritasPerbaikan(void);
void dataContoh(void);
void tampilkanNG(void);

int tambahKapasitas(void) {
    int kapasitasBaru;

    if (kapasitas == 0) {
        kapasitasBaru = MAX_AWAL;
    } else {
        kapasitasBaru = kapasitas * 2;
    }

    Pemeriksaan *temp = realloc(
        data,
        kapasitasBaru * sizeof(Pemeriksaan)
    );

    if (temp == NULL) {
        return 0;
    }

    data = temp;
    kapasitas = kapasitasBaru;

    return 1;
}

int bacaAngka(char pesan[], int min, int max) {
    char buffer[100];
    char *akhir;
    long angka;

    while (1) {
        printf("%s", pesan);

        if (fgets(buffer, sizeof(buffer), stdin) == NULL) {
            printf("Input tidak valid!\n");
            continue;
        }

        angka = strtol(buffer, &akhir, 10);

        while (*akhir == ' ' || *akhir == '\t') {
            akhir++;
        }

        if (akhir == buffer || (*akhir != '\n' && *akhir != '\0')) {
            printf("Masukkan angka yang benar!\n");
            continue;
        }

        if (angka < min || angka > max) {
            printf("Pilihan harus antara %d - %d!\n", min, max);
            continue;
        }

        return (int)angka;
    }
}

void tampilkanNG(void) {
    printf("\n=== DAFTAR JENIS NG ===\n");

    for (int i = 0; i < JUMLAH_NG; i++) {
        printf("%d. %s\n", i + 1, daftarNG[i]);
    }
}

void inputPemeriksaan(void) {
    int n;

    printf("\n=== INPUT PEMERIKSAAN BARANG ===\n");

    n = bacaAngka("Jumlah barang yang diperiksa: ", 1, 1000000);

    for (int i = 0; i < n; i++) {

        if (jumlah == kapasitas) {
            if (!tambahKapasitas()) {
                printf("Gagal menambah kapasitas data!\n");
                break;
            }
        }

        printf("\nPemeriksaan barang ke-%d\n", jumlah + 1);

        data[jumlah].nomor = jumlah + 1;

        data[jumlah].status = bacaAngka(
            "Status barang (1 = OK, 0 = NG): ", 0, 1
        );

        if (data[jumlah].status == 0) {

            printf("\nBarang dinyatakan NG.\n");

            tampilkanNG();

            data[jumlah].jenisNG = bacaAngka(
                "Pilih jenis NG: ", 1, JUMLAH_NG
            ) - 1;

            printf("Masukkan keterangan NG secara detail: ");

            if (fgets(data[jumlah].keterangan,
                      sizeof(data[jumlah].keterangan), stdin) == NULL) {
                strcpy(data[jumlah].keterangan, "Tidak ada keterangan");
            }

            data[jumlah].keterangan[
                strcspn(data[jumlah].keterangan, "\n")
            ] = '\0';

            if (strlen(data[jumlah].keterangan) == 0) {
                strcpy(data[jumlah].keterangan, "Tidak ada keterangan");
            }

        } else {
            data[jumlah].jenisNG = -1;
            strcpy(data[jumlah].keterangan, "-");
        }

        jumlah++;
    }

    printf("\nPemeriksaan selesai. Total data: %d barang.\n", jumlah);
}

void tampilkanData(void) {
    printf("\n=== DATA PEMERIKSAAN BARANG ===\n");

    if (jumlah == 0) {
        printf("Belum ada data pemeriksaan.\n");
        return;
    }

    printf("%-10s %-10s %-15s %-30s\n",
           "Nomor", "Status", "Jenis NG", "Keterangan");

    printf("--------------------------------------------------------------------------\n");

    for (int i = 0; i < jumlah; i++) {

        printf("%-10d ", data[i].nomor);

        if (data[i].status == 1) {
            printf("%-10s %-15s %-30s\n",
                   "OK", "-", "-");
        } else {
            printf("%-10s %-15s %-30s\n",
                   "NG",
                   daftarNG[data[i].jenisNG],
                   data[i].keterangan);
        }
    }

    printf("\nTotal data: %d barang\n", jumlah);
}

void klasifikasi(void) {
    int ok = 0;
    int ng = 0;

    printf("\n=== KLASIFIKASi BARANG ===\n");

    if (jumlah == 0) {
        printf("Belum ada data pemeriksaan.\n");
        return;
    }

    for (int i = 0; i < jumlah; i++) {
        if (data[i].status == 1) {
            ok++;
        } else {
            ng++;
        }
    }

    printf("Produk OK : %d\n", ok);
    printf("Produk NG : %d\n", ng);
    printf("Total     : %d\n", jumlah);
}

void hitungFrekuensi(int frekuensi[]) {

    for (int i = 0; i < JUMLAH_NG; i++) {
        frekuensi[i] = 0;
    }

    for (int i = 0; i < jumlah; i++) {

        if (data[i].status == 0) {
            frekuensi[data[i].jenisNG]++;
        }
    }
}

void identifikasiNG(void) {
    int frekuensi[JUMLAH_NG];

    printf("\n=== IDENTIFIKASI JENIS NG ===\n");

    if (jumlah == 0) {
        printf("Belum ada data pemeriksaan.\n");
        return;
    }

    hitungFrekuensi(frekuensi);

    for (int i = 0; i < JUMLAH_NG; i++) {
        printf("%-10s : %d produk\n",
               daftarNG[i], frekuensi[i]);
    }
}

void hitungNGRate(void) {
    int ng = 0;

    printf("\n=== PERHITUNGAN PRESENTASE/NG RATE ===\n");

    if (jumlah == 0) {
        printf("Belum ada data pemeriksaan.\n");
        return;
    }

    for (int i = 0; i < jumlah; i++) {
        if (data[i].status == 0) {
            ng++;
        }
    }

    float rate = (float)ng / jumlah * 100;

    printf("Total barang diperiksa : %d\n", jumlah);
    printf("Total barang NG        : %d\n", ng);
    printf("NG Rate                : %.2f%%\n", rate);
}

void sortingNG(void) {
    int frekuensi[JUMLAH_NG];
    int urutan[JUMLAH_NG];

    printf("\n=== SORTING NG TERBANYAK ===\n");

    if (jumlah == 0) {
        printf("Belum ada data pemeriksaan.\n");
        return;
    }

    hitungFrekuensi(frekuensi);

    for (int i = 0; i < JUMLAH_NG; i++) {
        urutan[i] = i;
    }

    for (int i = 0; i < JUMLAH_NG - 1; i++) {
        for (int j = 0; j < JUMLAH_NG - 1 - i; j++) {

            if (frekuensi[urutan[j]] <
                frekuensi[urutan[j + 1]]) {

                int temp = urutan[j];
                urutan[j] = urutan[j + 1];
                urutan[j + 1] = temp;
            }
        }
    }

    int peringkat = 1;

    for (int i = 0; i < JUMLAH_NG; i++) {

        int indeks = urutan[i];

        if (frekuensi[indeks] == 0) {
            continue;
        }

        printf("\n%d. %s : %d barang\n",
               peringkat,
               daftarNG[indeks],
               frekuensi[indeks]);

        printf("   Nomor pemeriksaan: ");

        int pertama = 1;

        for (int j = 0; j < jumlah; j++) {

            if (data[j].status == 0 &&
                data[j].jenisNG == indeks) {

                if (!pertama) {
                    printf(", ");
                }

                printf("%d", data[j].nomor);
                pertama = 0;
            }
        }

        printf("\n");
        peringkat++;
    }

    if (peringkat == 1) {
        printf("Belum ada barang NG.\n");
    }
}

void searching(void) {
    int cari;
    int ditemukan = 0;

    printf("\n=== SEARCHING RIWAYAT PEMERIKSAAN ===\n");

    if (jumlah == 0) {
        printf("Belum ada data pemeriksaan.\n");
        return;
    }

    cari = bacaAngka(
        "Masukkan nomor pemeriksaan: ", 1, 1000000000
    );

    for (int i = 0; i < jumlah; i++) {

        if (data[i].nomor == cari) {

            ditemukan = 1;

            printf("\n=== DETAIL RIWAYAT PEMERIKSAAN ===\n");

            printf("Nomor Pemeriksaan : %d\n", data[i].nomor);

            printf("Status Barang     : %s\n",
                   data[i].status == 1 ? "OK" : "NG");

            if (data[i].status == 0) {
                printf("Jenis NG          : %s\n",
                       daftarNG[data[i].jenisNG]);

                printf("Keterangan NG     : %s\n",
                       data[i].keterangan);
            }

            break;
        }
    }

    if (!ditemukan) {
        printf("\nData pemeriksaan tidak ditemukan.\n");
    }
}

void prioritasPerbaikan(void) {
    int frekuensi[JUMLAH_NG];
    int terbesar = 0;

    printf("\n=== PRIORITAS PERBAIKAN ===\n");

    if (jumlah == 0) {
        printf("Belum ada data pemeriksaan.\n");
        return;
    }

    hitungFrekuensi(frekuensi);

    for (int i = 0; i < JUMLAH_NG; i++) {
        if (frekuensi[i] > terbesar) {
            terbesar = frekuensi[i];
        }
    }

    if (terbesar == 0) {
        printf("Belum ada barang NG.\n");
        return;
    }

    printf("Jenis NG yang perlu diprioritaskan:\n");

    for (int i = 0; i < JUMLAH_NG; i++) {

        if (frekuensi[i] == terbesar) {

            printf("- %s : %d barang\n",
                   daftarNG[i], frekuensi[i]);
        }
    }
}

void dataContoh(void) {
    int statusContoh[5] = {0, 1, 0, 0, 1};
    int jenisContoh[5] = {0, -1, 1, 3, -1};

    char keteranganContoh[5][100] = {
        "Terdapat goresan di permukaan barang",
        "-",
        "Permukaan produk mengalami penyok",
        "Ukuran produk tidak sesuai spesifikasi",
        "-"
    };

    printf("\n=== MENAMBAHKAN DATA CONTOH ===\n");

    for (int i = 0; i < 5; i++) {

        if (jumlah == kapasitas) {
            if (!tambahKapasitas()) {
                printf("Gagal menambah kapasitas data!\n");
                return;
            }
        }

        data[jumlah].nomor = jumlah + 1;
        data[jumlah].status = statusContoh[i];
        data[jumlah].jenisNG = jenisContoh[i];

        strcpy(data[jumlah].keterangan,
               keteranganContoh[i]);

        jumlah++;
    }

    printf("5 data contoh berhasil ditambahkan.\n");
}

int main(void) {
    int menu;

    if (!tambahKapasitas()) {
        printf("Gagal menyiapkan memori!\n");
        return 1;
    }

    do {
        printf("\n====================================\n");
        printf("      PROGRAM PEMERIKSAAN BARANG\n");
        printf("====================================\n");

        printf("1. Input Pemeriksaan\n");
        printf("2. Tampilkan Data Pemeriksaan\n");
        printf("3. Klasifikasi Barang\n");
        printf("4. Identifikasi Jenis NG\n");
        printf("5. Hitung NG Rate\n");
        printf("6. Sorting NG Terbanyak\n");
        printf("7. Searching Riwayat\n");
        printf("8. Prioritas Perbaikan\n");
        printf("9. Tambahkan 5 Data Contoh\n");
        printf("0. Keluar\n");

        printf("====================================\n");

        menu = bacaAngka("Pilih menu: ", 0, 9);

        switch (menu) {

            case 1:
                inputPemeriksaan();
                break;

            case 2:
                tampilkanData();
                break;

            case 3:
                klasifikasi();
                break;

            case 4:
                identifikasiNG();
                break;

            case 5:
                hitungNGRate();
                break;

            case 6:
                sortingNG();
                break;

            case 7:
                searching();
                break;

            case 8:
                prioritasPerbaikan();
                break;

            case 9:
                dataContoh();
                break;

            case 0:
                printf("\nProgram selesai. Terima kasih!\n");
                break;
        }

    } while (menu != 0);

    free(data);

    return 0;
}
