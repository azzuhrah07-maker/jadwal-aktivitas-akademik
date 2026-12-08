#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_JADWAL 50
#define MAX_KODE   10
#define MAX_NAMA   50
#define MAX_SKS    6

typedef struct {
    char kode[MAX_KODE];
    char nama[MAX_NAMA];
    int  hari;
    int  mulaiMenit;
    int  selesaiMenit;
    int  sks;
} Jadwal;

const char *NAMA_HARI[] = {"", "Senin", "Selasa", "Rabu", "Kamis", "Jumat", "Sabtu", "Minggu"};


    void bersihkanBuffer(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }
}


int bacaInt(const char *prompt, int min, int max) {
    int nilai, hasil;
    while (1) {
        printf("%s", prompt);
        hasil = scanf("%d", &nilai);
        if (hasil == EOF) {
            printf("\nInput berakhir.\n");
            exit(0);
        }
        if (hasil == 1 && nilai >= min && nilai <= max) {
            bersihkanBuffer();
            return nilai;
        }
        bersihkanBuffer();
        printf("  Input tidak valid, masukkan angka %d-%d.\n", min, max);
    }
}


int cekBentrok(Jadwal daftar[], int jumlah, int hari, int mulaiBaru, int selesaiBaru) {
    for (int i = 0; i < jumlah; i++) {
        if (daftar[i].hari == hari &&
            mulaiBaru < daftar[i].selesaiMenit &&
            selesaiBaru > daftar[i].mulaiMenit) {
            return i;
        }
    }
    return -1;
}


void isiDataAwal(Jadwal daftar[], int *jumlah) {
    Jadwal contoh[5] = {
        /* kode     nama                  hari  mulai        selesai      sks */
        {"IF101", "Algoritma_Pemrograman", 1,    7 * 60 + 30, 10 * 60,     3},
        {"MA102", "Kalkulus_Dasar",        1,    9 * 60,      11 * 60,     3},
        {"IF103", "Basis_Data",            2,    13 * 60,     15 * 60 + 30, 3},
        {"FI101", "Fisika_Dasar",          3,    8 * 60,      10 * 60,     2},
        {"IF104", "Struktur_Data",         4,    10 * 60,     12 * 60 + 30, 3}
    };
    int idx;

    *jumlah = 0;
    printf("\n--- Memuat Data Contoh ---\n");
    for (int i = 0; i < 5; i++) {
    
        idx = cekBentrok(daftar, *jumlah, contoh[i].hari, contoh[i].mulaiMenit, contoh[i].selesaiMenit);
        if (idx != -1) {
            printf("[INFO BENTROK] %s bentrok dengan %s (%s)\n",
                   contoh[i].kode, daftar[idx].kode, NAMA_HARI[contoh[i].hari]);
        }
        daftar[*jumlah] = contoh[i];
        (*jumlah)++;
    }
    printf("%d data contoh dimuat.\n", *jumlah);
}

void tambahJadwal(Jadwal daftar[], int *jumlah) {
    Jadwal baru;
    int jam, menit, idx;
    char jawab;

    if (*jumlah >= MAX_JADWAL) {
        printf("Daftar jadwal penuh (maks %d).\n", MAX_JADWAL);
        return;
    }

    printf("\n--- Tambah Jadwal ---\n");
    printf("Hari: 1.Senin 2.Selasa 3.Rabu 4.Kamis 5.Jumat 6.Sabtu 7.Minggu\n");
    baru.hari = bacaInt("Pilih hari (1-7): ", 1, 7);

    printf("Kode mata kuliah (maks 9 karakter, contoh IF101): ");
    scanf("%9s", baru.kode);
    bersihkanBuffer();

    printf("Nama mata kuliah (gunakan _ untuk spasi, contoh Algoritma_Pemrograman): ");
    scanf("%49s", baru.nama);
    bersihkanBuffer();

    jam   = bacaInt("Jam mulai (0-23): ", 0, 23);
    menit = bacaInt("Menit mulai (0-59): ", 0, 59);
    baru.mulaiMenit = jam * 60 + menit;

    do {
        jam   = bacaInt("Jam selesai (0-23): ", 0, 23);
        menit = bacaInt("Menit selesai (0-59): ", 0, 59);
        baru.selesaiMenit = jam * 60 + menit;
        if (baru.selesaiMenit <= baru.mulaiMenit) {
            printf("  Waktu selesai harus setelah waktu mulai (%02d:%02d).\n",
                   baru.mulaiMenit / 60, baru.mulaiMenit % 60);
        }
    } while (baru.selesaiMenit <= baru.mulaiMenit);

    baru.sks = bacaInt("SKS (1-6): ", 1, MAX_SKS);

    
    idx = cekBentrok(daftar, *jumlah, baru.hari, baru.mulaiMenit, baru.selesaiMenit);
    if (idx != -1) {
        printf("\n[PERINGATAN] Bentrok dengan %s \"%s\" (%s %02d:%02d-%02d:%02d)\n",
               daftar[idx].kode, daftar[idx].nama, NAMA_HARI[daftar[idx].hari],
               daftar[idx].mulaiMenit / 60, daftar[idx].mulaiMenit % 60,
               daftar[idx].selesaiMenit / 60, daftar[idx].selesaiMenit % 60);
        do {
            printf("Tetap simpan? (Y/T): ");
            if (scanf(" %c", &jawab) == EOF) {
                printf("\nInput berakhir.\n");
                exit(0);
            }
            bersihkanBuffer();
        } while (jawab != 'Y' && jawab != 'y' && jawab != 'T' && jawab != 't');

        if (jawab == 'T' || jawab == 't') {
            printf("Jadwal dibatalkan.\n");
            return;
        }
    }

    daftar[*jumlah] = baru;
    (*jumlah)++;
    printf("Jadwal berhasil disimpan.\n");
}

void lihatJadwal(Jadwal daftar[], int jumlah) {
    printf("\n--- Daftar Jadwal ---\n");
    if (jumlah == 0) {
        printf("Belum ada jadwal.\n");
        return;
    }

    printf("%-3s %-9s %-25s %-7s %-13s %s\n", "No", "Kode", "Mata Kuliah", "Hari", "Mulai - Akhir", "SKS");
    for (int i = 0; i < jumlah; i++) {
        /* Konversi balik menit -> HH:MM */
        printf("%-3d %-9s %-25s %-7s %02d:%02d - %02d:%02d %d\n",
               i + 1, daftar[i].kode, daftar[i].nama, NAMA_HARI[daftar[i].hari],
               daftar[i].mulaiMenit / 60, daftar[i].mulaiMenit % 60,
               daftar[i].selesaiMenit / 60, daftar[i].selesaiMenit % 60,
               daftar[i].sks);
    }
}


void analisisBebanAkademik(Jadwal daftar[], int jumlah) {
        int totalSKS[8] = {0};

        printf("\n--- Analisis Beban Akademik ---\n");
        for (int i = 0; i < jumlah; i++) {
            totalSKS[daftar[i].hari] += daftar[i].sks;
        }
        for (int hari = 1; hari <= 7; hari ++) {
            printf("%-7s: %d SKS\n", NAMA_HARI[hari], totalSKS[hari]);

            if (totalSKS[hari] == 0) {
                printf("- Tidak ada jadwal\n");
            }
            else if (totalSKS[hari] <= 3) {
                printf("- Beban ringan\n");
            }
            else if (totalSKS[hari] <= 6) {
                printf("- Beban sedang\n");
            }
            else {
                printf("- Beban Tinggi\n");
            }
        }

    }
    /*bubble shorting*/
    void urutkanJadwal(Jadwal daftar[], int jumlah) {
        Jadwal sementara;
        for (int i = 0; i < jumlah - 1; i++) {
            for (int j = 0; j < jumlah - i - 1; j++) {
                //kedo logika bubble shorting//
                if (daftar [j].hari > daftar [j + 1].hari ||
                    (daftar[j].hari == daftar[j + 1].hari &&
                        daftar[j].mulaiMenit > daftar[j + 1].mulaiMenit)) {

                    sementara = daftar[j];
                    daftar[j] = daftar[j + 1];
                    daftar[j + 1] = sementara;

                }
            }
        }

     printf("\nJadwal berhasil diurutkan.\n");
}

void cariJadwal(Jadwal daftar[], int jumlah) {
    char kodecari[20];
    int ditemukan = 0;
    printf("\n--- Cari Jadwal ---\n");

    printf("masukan kode mata kuliah: ");
    scanf("%19s", kodecari);

    /*kode linear search*/
    for (int i = 0; i < jumlah; i++) {
        if (strcmp(daftar[i].kode, kodecari) == 0) {
            printf("\nJadwal ditemukan!\n");
            printf("kode    : %s\n", daftar[i].kode);
            printf("mata kuliah: %s\n", daftar[i].nama);
            printf("hari    : %s\n", NAMA_HARI[daftar[i].hari]);
            printf("SKS     : %d\n", daftar[i].sks);

            ditemukan = 1;
            break;
        }

    }
    if (ditemukan == 0) {
        printf("Jadwal tidak ditemukan.\n");
    }
}

int main(void) {
    Jadwal daftar[MAX_JADWAL];
    int jumlah = 0;
    int pilihan;

    /* tampilan awal 5 contoh*/
    isiDataAwal(daftar, &jumlah);
    lihatJadwal(daftar, jumlah);

    do {
        printf("\n===== JADWAL & AKTIVITAS AKADEMIK =====\n");
        printf("1. Tambah Jadwal\n");
        printf("2. Lihat Daftar Jadwal\n");
        printf("3. Analisis Beban Akademik\n");
        printf("4. Urutkan Jadwal\n");
        printf("5. Cari mata kuliah\n");
        printf("0. Keluar\n");
        pilihan = bacaInt("Pilihan: ", 0, 5);

        switch (pilihan) {
            case 1: tambahJadwal(daftar, &jumlah);
             break;
            case 2: lihatJadwal(daftar, jumlah);
             break;
             case 3: analisisBebanAkademik(daftar, jumlah);
             break;
            case 4: urutkanJadwal(daftar, jumlah);
             break;
             case 5: cariJadwal(daftar, jumlah);
             break;
            case 0: printf("Terima kasih!\n");
            break;
        }
    } while (pilihan != 0);

    return 0;
}


