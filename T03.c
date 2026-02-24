#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Definisi Konstanta
#define MAX_PESANAN 100
#define HARGA_CUCI_KOMPLIT 7000
#define HARGA_CUCI_KERING 5000
#define HARGA_SETRIKA 4000
#define HARGA_EXPRESS 10000

// Struktur Data untuk Pesanan Laundry
typedef struct {
    int id;
    char namaPelanggan[50];
    char tanggalMasuk[20];
    int tipeLayanan; // 1: Komplit, 2: Kering, 3: Setrika, 4: Express
    float berat;     // dalam Kilogram
    long totalBiaya;
} Pesanan;

// Variabel Global
Pesanan daftarPesanan[MAX_PESANAN];
int jumlahPesanan = 0; // Counter untuk jumlah data yang ada

// --- Prototipe Fungsi ---
void bersihkanBuffer();
void tampilkanHeader();
void tambahPesananBaru();
void lihatDaftarPesanan();
long hitungBiaya(int tipe, float berat);
char* getNamaLayanan(int tipe);

// --- Fungsi Utama (Main) ---
int main() {
    int pilihan;

    do {
        tampilkanHeader();
        printf("\n=== MENU UTAMA ===\n");
        printf("1. Input Barang Masuk (Pesanan Baru)\n");
        printf("2. Lihat Daftar Pesanan Aktif\n");
        printf("3. Keluar\n");
        printf("Pilihan Anda: ");
        scanf("%d", &pilihan);
        bersihkanBuffer(); // Membersihkan newline dari buffer

        switch (pilihan) {
            case 1:
                tambahPesananBaru();
                break;
            case 2:
                lihatDaftarPesanan();
                break;
            case 3:
                printf("\nTerima kasih telah menggunakan sistem Laundry Del.\n");
                break;
            default:
                printf("\nPilihan tidak valid. Silakan coba lagi.\n");
        }
        
        if (pilihan != 3) {
            printf("\nTekan Enter untuk kembali ke menu...");
            getchar();
        }

    } while (pilihan != 3);

    return 0;
}

// --- Implementasi Fungsi ---

// Fungsi utilitas untuk membersihkan buffer keyboard
void bersihkanBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void tampilkanHeader() {
    system("cls"); // Gunakan "clear" jika di Linux/Mac
    printf("==========================================\n");
    printf("      SISTEM OPERASIONAL LAUNDRY DEL      \n");
    printf("==========================================\n");
}

long hitungBiaya(int tipe, float berat) {
    long hargaPerKg = 0;
    switch (tipe) {
        case 1: hargaPerKg = HARGA_CUCI_KOMPLIT; break;
        case 2: hargaPerKg = HARGA_CUCI_KERING; break;
        case 3: hargaPerKg = HARGA_SETRIKA; break;
        case 4: hargaPerKg = HARGA_EXPRESS; break;
        default: hargaPerKg = 0;
    }
    // Perhitungan: Harga x Berat
    return (long)(hargaPerKg * berat);
}

char* getNamaLayanan(int tipe) {
    switch (tipe) {
        case 1: return "Cuci Komplit (Cuci+Gosok)";
        case 2: return "Cuci Kering (Lipat)";
        case 3: return "Setrika Saja";
        case 4: return "EXPRESS (4 Jam)";
        default: return "Tidak Diketahui";
    }
}

void tambahPesananBaru() {
    if (jumlahPesanan >= MAX_PESANAN) {
        printf("\n[!] Kapasitas penyimpanan penuh!\n");
        return;
    }

    Pesanan p;
    p.id = jumlahPesanan + 1; // ID otomatis

    printf("\n--- INPUT BARANG MASUK ---\n");
    
    printf("Nama Pelanggan: ");
    fgets(p.namaPelanggan, sizeof(p.namaPelanggan), stdin);
    p.namaPelanggan[strcspn(p.namaPelanggan, "\n")] = 0; // Hapus newline

    printf("Tanggal Masuk (DD/MM/YYYY): ");
    fgets(p.tanggalMasuk, sizeof(p.tanggalMasuk), stdin);
    p.tanggalMasuk[strcspn(p.tanggalMasuk, "\n")] = 0;

    printf("\nPilih Jenis Layanan:\n");
    printf("1. Cuci Komplit (Rp %d/kg)\n", HARGA_CUCI_KOMPLIT);
    printf("2. Cuci Kering  (Rp %d/kg)\n", HARGA_CUCI_KERING);
    printf("3. Setrika Saja (Rp %d/kg)\n", HARGA_SETRIKA);
    printf("4. EXPRESS      (Rp %d/kg)\n", HARGA_EXPRESS);
    printf("Pilihan (1-4): ");
    scanf("%d", &p.tipeLayanan);

    printf("Berat Barang (kg): ");
    scanf("%f", &p.berat);
    bersihkanBuffer();

    // Hitung total biaya
    p.totalBiaya = hitungBiaya(p.tipeLayanan, p.berat);

    // Simpan ke array global
    daftarPesanan[jumlahPesanan] = p;
    jumlahPesanan++;

    printf("\n[SUCCESS] Pesanan berhasil ditambahkan!\n");
    printf("ID Pesanan : %03d\n", p.id);
    printf("Total Biaya: Rp %ld\n", p.totalBiaya);
}

void lihatDaftarPesanan() {
    if (jumlahPesanan == 0) {
        printf("\n[INFO] Belum ada pesanan masuk hari ini.\n");
        return;
    }

    printf("\n--- DAFTAR PESANAN AKTIF ---\n");
    printf("%-4s | %-20s | %-25s | %-6s | %-12s\n", "ID", "Pelanggan", "Layanan", "Berat", "Total Biaya");
    printf("--------------------------------------------------------------------------------\n");

    for (int i = 0; i < jumlahPesanan; i++) {
        printf("%03d  | %-20s | %-25s | %4.1fkg | Rp %-10ld\n", 
            daftarPesanan[i].id, 
            daftarPesanan[i].namaPelanggan, 
            getNamaLayanan(daftarPesanan[i].tipeLayanan),
            daftarPesanan[i].berat,
            daftarPesanan[i].totalBiaya
        );
    }
    printf("--------------------------------------------------------------------------------\n");
}