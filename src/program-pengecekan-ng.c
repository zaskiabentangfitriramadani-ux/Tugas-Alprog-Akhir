
#include <stdio.h>
#include <string.h>

#define MAX 100

char daftarNG[5][30] = {
    "Scratch",
    "Dent",
    "Crack",
    "Dimensi",
    "Warna"
};

int frekuensi[5] = {0};
int nomor[MAX];
int status[MAX];
char jenisNG[MAX][30];
int jumlah = 0;

// input pemeriksaannya
void inputPemeriksaan(void) {
    int n;

    printf("\nJumlah produk yang diperiksa: ");

    if (scanf("%d", &n) != 1) {
        printf("Input harus berupa angka!\n");
        while (getchar() != '\n');
        return;
    }

    if (n <= 0) {
        printf("Jumlah produk harus lebih dari 0.\n");
        return;
    }

    if (jumlah + n > MAX) {
        printf("Kapasitas maksimum %d produk.\n", MAX);
        return;
    }

    for (int i = 0; i < n; i++) {
        int pilihan;

        nomor[jumlah] = jumlah + 1;

        printf("\nPemeriksaan ke-%d\n", nomor[jumlah]);
        printf("Status produk (1 = OK, 0 = NG): ");

        if (scanf("%d", &status[jumlah]) != 1 ||
            (status[jumlah] != 0 && status[jumlah] != 1)) {
            printf("Status tidak valid!\n");
            while (getchar() != '\n');
            i--;
            continue;
        }

        if (status[jumlah] == 0) {
            printf("\nJenis NG:\n");
            printf("1. Scratch\n");
            printf("2. Dent\n");
            printf("3. Crack\n");
            printf("4. Dimensi\n");
            printf("5. Warna\n");
            printf("Pilih jenis NG: ");

            if(scanf("%d", &pilihan) != 1 ||
                pilihan < 1 || pilihan > 5) {
                printf("Pilihan tidak valid!\n");
                while (getchar() != '\n');
                i--;
                continue;
            }

            strcpy(jenisNG[jumlah], daftarNG[pilihan - 1]);
            frekuensi[pilihan - 1]++;
        } 
        
        else {
            strcpy(jenisNG[jumlah], "-");
        }

        jumlah++;

        printf("\nData pemeriksaan sudah disimpan!\n");
    }
}

// pengklasifikasian produk
void klasifikasi(void) {
    int ok = 0;
    int ng = 0;

    printf("\n=== HASIL PEMERIKSAAN ===\n");

    for (int i = 0; i < jumlah; i++) {
        if (status[i] == 1) {
            ok++;
        } 
        
        else {
            ng++;
        }
    }

    printf("Produk OK: %d\n", ok);
    printf("Produk NG: %d\n", ng);
    printf("Total: %d\n", jumlah);
}

// identifikasi jenis jenis NG
void identifikasiNG(void) {
    printf("\n=== IDENTIFIKASI NG ===\n");

    for (int i = 0; i < 5; i++) {
        printf("%s: %d\n", daftarNG[i], frekuensi[i]);
    }
}

// menghitung presentase NG atau NG rate
void hitungNGRate(void) {
    int ng = 0;

    if (jumlah == 0) {
        printf("\nBelum ada data pemeriksaan.\n");
        return;
    }

    for (int i = 0; i < jumlah; i++) {
        if (status[i] == 0) {
            ng++;
        }
    }

    float ngRate = (float)ng / jumlah * 100;

    printf("\n=== NG RATE ===\n");
    printf("NG Rate: %.2f%%\n", ngRate);
}

// sorting jenis NG yang terbanyak
void sortingNG(void) {
    int tempFrekuensi[5];
    char tempNama[5][30];

    for (int i = 0; i < 5; i++) {
        tempFrekuensi[i] = frekuensi[i];
        strcpy(tempNama[i], daftarNG[i]);
    }

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4 - i; j++) {
            if (tempFrekuensi[j] < tempFrekuensi[j + 1]) {
                int temp = tempFrekuensi[j];
                tempFrekuensi[j] = tempFrekuensi[j + 1];
                tempFrekuensi[j + 1] = temp;

                char tempNamaSementara[30];
                strcpy(tempNamaSementara, tempNama[j]);
                strcpy(tempNama[j], tempNama[j + 1]);
                strcpy(tempNama[j + 1], tempNamaSementara);
            }
        }
    }

    printf("\n=== URUTAN NG TERBANYAK ===\n");

    for (int i = 0; i < 5; i++) {
        printf("%d. %s: %d\n",
               i + 1, tempNama[i], tempFrekuensi[i]);
    }
}

// SEARCHING RIWAYAT PEMERIKSAAN
void searching(void) {
    int cari;
    int ditemukan = 0;

    printf("\nMasukkan nomor pemeriksaan: ");

    if (scanf("%d", &cari) != 1) {
        printf("Input harus berupa angka!\n");
        while (getchar() != '\n');
        return;
    }

    for (int i = 0; i < jumlah; i++) {
        if (nomor[i] == cari) {
            ditemukan = 1;

            printf("\n=== RIWAYAT PEMERIKSAAN ===\n");
            printf("Nomor Pemeriksaan: %d\n", nomor[i]);
            printf("Status Produk: %s\n",
                   status[i] == 1 ? "OK" : "NG");
            printf("Jenis NG: %s\n", jenisNG[i]);

            break;
        }
    }

    if (!ditemukan) {
        printf("\nData pemeriksaan tidak ditemukan.\n");
    }
}

// perbaikan yang diprioritaskan
void prioritasPerbaikan(void) {
    int terbesar = 0;

    printf("\n=== PRIORITAS PERBAIKAN NG ===\n");

    for (int i = 0; i < 5; i++) {
        if (frekuensi[i] > terbesar) {
            terbesar = frekuensi[i];
        }
    }

    if (terbesar == 0) {
        printf("Tidak ada data NG yang ditemukan.\n");
        return;
    }

    printf("Jenis NG yang perlu diprioritaskan:\n");

    for (int i = 0; i < 5; i++) {
        if (frekuensi[i] == terbesar) {
            printf("%s (%d kasus)\n", daftarNG[i], terbesar);
        }
    }
}

int main(void) {
    int menu;

    do {
        printf("\n================================\n");
        printf("   PROGRAM PEMERIKSAAN PRODUK\n");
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
            while (getchar() != '\n');
            continue;
        }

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

    return 0;
}
