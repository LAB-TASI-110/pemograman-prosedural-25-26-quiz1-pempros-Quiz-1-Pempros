#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_STAF 20
#define MAX_NAMA 50

// Struktur data untuk Staf
typedef struct {
    int id;
    char nama[MAX_NAMA];
} Staf;

// Struktur data untuk Jadwal Harian
typedef struct {
    char hari[10];
    int id_shift_pagi;
    int id_shift_sore;
} Jadwal;

// Variabel Global
Staf daftarStaf[MAX_STAF];
int jumlahStaf = 0;

Jadwal jadwalMingguan[7] = {
    {"Senin", -1, -1}, {"Selasa", -1, -1}, {"Rabu", -1, -1},
    {"Kamis", -1, -1}, {"Jumat", -1, -1}, {"Sabtu", -1, -1}, {"Minggu", -1, -1}
};

// Fungsi untuk mencari nama staf berdasarkan ID
char* cariNamaStaf(int id) {
    if (id == -1) return "Belum Ada";
    for (int i = 0; i < jumlahStaf; i++) {
        if (daftarStaf[i].id == id) {
            return daftarStaf[i].nama;
        }
    }
    return "Tidak Dikenal";
}

// Fungsi Menambahkan Staf
void tambahStaf() {
    if (jumlahStaf >= MAX_STAF) {
        printf("\n[!] Kapasitas staf penuh!\n");
        return;
    }
    printf("\n--- Tambah Staf Laundry Del ---\n");
    printf("Masukkan ID Staf (Angka): ");
    scanf("%d", &daftarStaf[jumlahStaf].id);
    getchar(); // Membersihkan buffer enter
    
    printf("Masukkan Nama Staf: ");
    fgets(daftarStaf[jumlahStaf].nama, MAX_NAMA, stdin);
    daftarStaf[jumlahStaf].nama[strcspn(daftarStaf[jumlahStaf].nama, "\n")] = 0; // Hapus newline
    
    jumlahStaf++;
    printf("[v] Staf berhasil ditambahkan!\n");
}

// Fungsi Mengatur Jadwal Shift
void aturJadwal() {
    int pilihanHari, idPagi, idSore;
    
    if (jumlahStaf == 0) {
        printf("\n[!] Belum ada data staf. Silakan tambah staf terlebih dahulu.\n");
        return;
    }

    printf("\n--- Atur Jadwal Shift ---\n");
    for (int i = 0; i < 7; i++) {
        printf("%d. %s\n", i + 1, jadwalMingguan[i].hari);
    }
    printf("Pilih Hari (1-7): ");
    scanf("%d", &pilihanHari);
    
    if (pilihanHari < 1 || pilihanHari > 7) {
        printf("[!] Pilihan hari tidak valid!\n");
        return;
    }

    printf("\nDaftar Staf Tersedia:\n");
    for (int i = 0; i < jumlahStaf; i++) {
        printf("- ID: %d | Nama: %s\n", daftarStaf[i].id, daftarStaf[i].nama);
    }

    int indexHari = pilihanHari - 1;
    printf("\nMasukkan ID Staf untuk Shift Pagi (08:00 - 14:00): ");
    scanf("%d", &idPagi);
    jadwalMingguan[indexHari].id_shift_pagi = idPagi;

    printf("Masukkan ID Staf untuk Shift Sore (14:00 - 20:00): ");
    scanf("%d", &idSore);
    jadwalMingguan[indexHari].id_shift_sore = idSore;

    printf("[v] Jadwal hari %s berhasil diperbarui!\n", jadwalMingguan[indexHari].hari);
}

// Fungsi Menampilkan Jadwal
void lihatJadwal() {
    printf("\n============================================================\n");
    printf("            JADWAL SHIFT LAUNDRY IT DEL\n");
    printf("============================================================\n");
    printf("%-10s | %-20s | %-20s\n", "HARI", "SHIFT PAGI", "SHIFT SORE");
    printf("------------------------------------------------------------\n");
    
    for (int i = 0; i < 7; i++) {
        printf("%-10s | %-20s | %-20s\n", 
            jadwalMingguan[i].hari, 
            cariNamaStaf(jadwalMingguan[i].id_shift_pagi), 
            cariNamaStaf(jadwalMingguan[i].id_shift_sore));
    }
    printf("============================================================\n");
}

// Program Utama (Main Menu)
int main() {
    int pilihan;
    
    do {
        printf("\n=== SISTEM OPERASIONAL LAUNDRY DEL ===\n");
        printf("1. Tambah Staf\n");
        printf("2. Atur Jadwal Shift\n");
        printf("3. Lihat Jadwal Mingguan\n");
        printf("0. Keluar\n");
        printf("Pilih menu (0-3): ");
        scanf("%d", &pilihan);
        
        switch (pilihan) {
            case 1:
                tambahStaf();
                break;
            case 2:
                aturJadwal();
                break;
            case 3:
                lihatJadwal();
                break;
            case 0:
                printf("\nKeluar dari sistem. Horas!\n");
                break;
            default:
                printf("\n[!] Pilihan tidak valid!\n");
        }
    } while (pilihan != 0);

    return 0;
}