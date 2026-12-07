
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <limits.h>

#define MAX_AWAL 100
#define JUMLAH_NG 6

// jenis-jenis NG

char daftarNG[JUMLAH_NG][30] = {
    "Scratch",
    "Dent",
    "Crack",
    "Dimensi",
    "Warna",
    "Lainnya"
};

int frekuensi[JUMLAH_NG] = {0};

// data pemeriksaannya

typedef struct {
    int nomor;
    int status;
    char jenisNG[30];
    char keteranganBarang[100];
} Pemeriksaan;

Pemeriksaan *data = NULL;

int jumlah = 0;
int kapasitas = 0;

int bacaInt (const char *pesan, int *nilai);
int tambahKapasitas (void);
void dataContoh (void);

void bersihkanBuffer(void);
int tambahKapasitas(void);

void tampilkanNG(void);
int pilihNG(void);

void inputPemeriksaan(void);
void klasifikasi(void);
void hitungFrekuensi(void);
void identifikasiNG(void);
void hitungNGRate(void);
void sortingNG(void);
void searching(void);
void prioritasPerbaikan(void);

void bersihkanBuffer(void) {
    int c;

    while ((c = getchar()) != '\n' && c != EOF);
}

int tambahKapasitas(void) {

    int kapasitasBaru;

    if (kapasitas == 0) {
        kapasitasBaru = MAX_AWAL;
    } else {
        kapasitasBaru = kapasitas * 2;
    }

    int *tempNomor = malloc(
        kapasitasBaru * sizeof(int)
    );

    int *tempStatus = malloc(
        kapasitasBaru * sizeof(int)
    );

    char (*tempJenis)[30] = malloc(
        kapasitasBaru * sizeof(*tempJenis)
    );

    char (*tempKeterangan)[100] = malloc(
        kapasitasBaru * sizeof(*tempKeterangan)
    );

    if (tempNomor == NULL ||
        tempStatus == NULL ||
        tempJenis == NULL ||
        tempKeterangan == NULL) {

        free(tempNomor);
        free(tempStatus);
        free(tempJenis);
        free(tempKeterangan);

        return 0;
    }

    for (int i = 0; i < jumlah; i++) {

        tempNomor[i] = nomor[i];
        tempStatus[i] = status[i];

        strcpy(tempJenis[i], jenisNG[i]);

        strcpy(
            tempKeterangan[i],
            keteranganBarang[i]
        );
    }

    free(nomor);
    free(status);
    free(jenisNG);
    free(keteranganBarang);

    nomor = tempNomor;
    status = tempStatus;
    jenisNG = tempJenis;
    keteranganBarang = tempKeterangan;

    kapasitas = kapasitasBaru;

    return 1;
}

// menampilkan daftar dari jenis NG

void tampilkanNG(void) {

    printf("\n=== DAFTAR JENIS NG ===\n");

    for (int i = 0; i < JUMLAH_NG; i++) {

        printf("%d. %s\n", i + 1, daftarNG[i]);
    }
}

// memilih jenis NG

int pilihNG(void) {

    int pilihan;

    while (1) {

        tampilkanNG();

        printf("Pilih jenis NG: ");

        if (scanf("%d", &pilihan) != 1) {

            printf("Input harus berupa angka!\n");

            bersihkanBuffer();

            continue;
        }

        bersihkanBuffer();

        if (pilihan >= 1 && pilihan <= JUMLAH_NG) {

            return pilihan - 1;
        }

        printf("Pilihan tidak valid!\n");
    }
}

// menginput pemeriksaannya

void inputPemeriksaan(void) {

    int n;
    int berhasil = 0;

    printf("\n=== INPUT PEMERIKSAAN BARANG ===\n");

    printf("Jumlah barang yang diperiksa: ");

    if (scanf("%d", &n) != 1) {

        printf("Input harus berupa angka!\n");

        bersihkanBuffer();

        return;
    }

    bersihkanBuffer();

    if (n <= 0) {

        printf("Jumlah barang harus lebih dari 0.\n");

        return;
    }

    for (int i = 0; i < n; i++) {

        if (jumlah == kapasitas) {

            if (!tambahKapasitas()) {

                printf("Gagal menambah kapasitas data!\n");

                break;
            }
        }

        printf("\nPemeriksaan barang ke-%d\n", jumlah + 1);

        nomor[jumlah] = jumlah + 1;

        printf("Status barang (1 = OK, 0 = NG): ");

        if (scanf("%d", &status[jumlah]) != 1) {

            printf("Input harus berupa angka!\n");

            bersihkanBuffer();

            i--;

            continue;
        }

        bersihkanBuffer();

        if (status[jumlah] != 0 &&
            status[jumlah] != 1) {

            printf("Status tidak valid!\n");

            i--;

            continue;
        }

        if (status[jumlah] == 0) {

            printf("\nBarang NG\n");

            int pilihan = pilihNG();

            strcpy(
                jenisNG[jumlah],
                daftarNG[pilihan]
            );

            printf("\nMasukkan keterangan NG: ");

            scanf(
                " %99[^\n]",
                keteranganBarang[jumlah]
            );

            bersihkanBuffer();

        } else {

            strcpy(jenisNG[jumlah], "-");

            strcpy(keteranganBarang[jumlah], "-");
        }

        jumlah++;

        berhasil++;
    }

    if (berhasil > 0) {

        printf("\n%d data berhasil diinput!\n", berhasil);
    }
}

// klasifikasi barang

void klasifikasi(void) {

    int ok = 0;
    int ng = 0;

    printf("\n=== KLASIFIKASI BARANG ===\n");

    if (jumlah == 0) {

        printf("Belum ada data pemeriksaan.\n");

        return;
    }

    for (int i = 0; i < jumlah; i++) {

        if (status[i] == 1) {
            ok++;
        } else {
            ng++;
        }
    }

    printf("Produk OK : %d\n", ok);
    printf("Produk NG : %d\n", ng);
    printf("Total     : %d\n", jumlah);
}

// menghitung frekuensi NG

void hitungFrekuensi(void) {

    for (int i = 0; i < JUMLAH_NG; i++) {

        frekuensi[i] = 0;
    }

    for (int i = 0; i < jumlah; i++) {

        if (status[i] == 0) {

            for (int j = 0; j < JUMLAH_NG; j++) {

                if (strcmp(jenisNG[i], daftarNG[j]) == 0) {

                    frekuensi[j]++;

                    break;
                }
            }
        }
    }
}

// identifikasi jenis NG

void identifikasiNG(void) {

    printf("\n=== IDENTIFIKASI JENIS NG ===\n");

    if (jumlah == 0) {

        printf("Belum ada data pemeriksaan.\n");

        return;
    }

    hitungFrekuensi();

    for (int i = 0; i < JUMLAH_NG; i++) {

        printf("%s : %d produk\n",
               daftarNG[i],
               frekuensi[i]);
    }
}

// menghitung presentase NG

void hitungNGRate(void) {

    int ng = 0;

    printf("\n=== PRESENTASE NG ===\n");

    if (jumlah == 0) {

        printf("Belum ada data pemeriksaan.\n");

        return;
    }

    for (int i = 0; i < jumlah; i++) {

        if (status[i] == 0) {

            ng++;
        }
    }

    float ngRate = (float)ng / jumlah * 100;

    printf("Total barang diperiksa : %d\n", jumlah);
    printf("Total barang NG        : %d\n", ng);

    printf("NG Rate                : %.2f%%\n", ngRate);
}

// mensorting NG

void sortingNG(void) {

    int urutan[JUMLAH_NG];

    printf("\n=== SORTING NG TERBANYAK ===\n");

    if (jumlah == 0) {

        printf("Belum ada data pemeriksaan.\n");

        return;
    }

    hitungFrekuensi();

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

            if (status[j] == 0 &&
                strcmp(jenisNG[j], daftarNG[indeks]) == 0) {

                if (!pertama) {

                    printf(", ");
                }

                printf("%d", nomor[j]);

                pertama = 0;
            }
        }

        printf("\n");

        peringkat++;
    }
}

// searching riwaayat pemeriksaan

void searching(void) {

    int cari;
    int ditemukan = 0;

    printf("\n=== SEARCHING RIWAYAT PEMERIKSAAN ===\n");

    if (jumlah == 0) {

        printf("Belum ada data pemeriksaan.\n");

        return;
    }

    printf("Masukkan nomor pemeriksaan: ");

    if (scanf("%d", &cari) != 1) {

        printf("Input harus berupa angka!\n");

        bersihkanBuffer();

        return;
    }

    bersihkanBuffer();

    for (int i = 0; i < jumlah; i++) {

        if (nomor[i] == cari) {

            ditemukan = 1;

            printf("\n=== DETAIL RIWAYAT PEMERIKSAAN ===\n");

            printf("Nomor Pemeriksaan : %d\n", nomor[i]);

            printf("Status Barang     : %s\n",
                   status[i] == 1 ? "OK" : "NG");

            printf("Jenis NG          : %s\n",
                   jenisNG[i]);

            if (status[i] == 0) {

                printf("Keterangan NG     : %s\n",
                       keteranganBarang[i]);
            }

            break;
        }
    }

    if (!ditemukan) {

        printf("\nData pemeriksaan tidak ditemukan.\n");
    }
}

// NG prioritas untuk di evaluasi

void prioritasPerbaikan(void) {

    int terbesar = 0;

    printf("\n=== PRIORITAS PERBAIKAN ===\n");

    if (jumlah == 0) {

        printf("Belum ada data pemeriksaan.\n");

        return;
    }

    hitungFrekuensi();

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
                   daftarNG[i],
                   frekuensi[i]);
        }
    }
}

int main(void) {

    int menu;

    if (!tambahKapasitas()) {

        printf("Gagal menyiapkan memori!\n");

        return 1;
    }

    do {

        printf("\n================================\n");
        printf("   PROGRAM PEMERIKSAAN BARANG\n");
        printf("================================\n");

        printf("1. Input Pemeriksaan\n");
        printf("2. Klasifikasi Produk\n");
        printf("3. Identifikasi NG\n");
        printf("4. Hitung NG Rate\n");
        printf("5. Sorting NG\n");
        printf("6. Searching Riwayat\n");
        printf("7. Prioritas Perbaikan\n");
        printf("0. Keluar\n");

        printf("================================\n");

        printf("Pilih menu: ");

        if (scanf("%d", &menu) != 1) {

            printf("Input harus berupa angka!\n");

            bersihkanBuffer();

            continue;
        }

        bersihkanBuffer();

        switch (menu) {

            case 1:
                inputPemeriksaan();
                break;

            case 2:
                klasifikasi();
                break;

            case 3:
                identifikasiNG();
                break;

            case 4:
                hitungNGRate();
                break;

            case 5:
                sortingNG();
                break;

            case 6:
                searching();
                break;

            case 7:
                prioritasPerbaikan();
                break;

            case 0:
                printf("\nProgram selesai.\n");
                break;

            default:
                printf("\nPilihan tidak valid!\n");
        }

    } while (menu != 0);

    free(nomor);
    free(status);
    free(jenisNG);
    free(keteranganBarang);

    return 0;
}
 
