#include <stdio.h>
#include <string.h>

int main() {
    char kode[10];
    int porsi;
    int total_pembayaran = 0;

    // Array untuk menyimpan data pesanan (Maksimal 50 pesanan)
    char nama_pesanan[50][30];
    int porsi_pesanan[50];
    int harga_pesanan[50];
    int subtotal_pesanan[50];
    int jumlah_item = 0;

    while (1) {
        // Input Kode Menu
        scanf("%s", kode);

        // Berhenti jika input adalah "END"
        if (strcmp(kode, "END") == 0) {
            break;
        }

        // Input Jumlah Porsi
        scanf("%d", &porsi);

        int harga = 0;
        char nama[30];

        // Logika pemilihan menu
        if (strcmp(kode, "NGS") == 0) {
            strcpy(nama, "Nasi Goreng Spesial");
            harga = 25000;
        } else if (strcmp(kode, "AP") == 0) {
            strcpy(nama, "Ayam Penyet");
            harga = 20000;
        } else if (strcmp(kode, "GG") == 0) {
            strcpy(nama, "Gado-Gado");
            harga = 15000;
        } else if (strcmp(kode, "NP") == 0) {
            strcpy(nama, "Nasi Padang");
            harga = 25000;
        } else if (strcmp(kode, "RD") == 0) {
            strcpy(nama, "Rendang");
            harga = 30000;
        } else if (strcmp(kode, "AG") == 0) {
            strcpy(nama, "Ayam Goreng");
            harga = 22000;
        }

        // Jika kode valid, simpan ke array
        if (harga > 0) {
            strcpy(nama_pesanan[jumlah_item], nama);
            porsi_pesanan[jumlah_item] = porsi;
            harga_pesanan[jumlah_item] = harga;
            subtotal_pesanan[jumlah_item] = harga * porsi;
            
            total_pembayaran += subtotal_pesanan[jumlah_item];
            jumlah_item++;
        }
    }

    // Tampilan Output (Struk)
    printf("\n%-20s %-10s %-10s %-10s\n", "Menu", "Porsi", "Harga", "Total");
    printf("=======================================================\n");

    for (int i = 0; i < jumlah_item; i++) {
        printf("%-20s %-10d %-10d %-10d\n", 
               nama_pesanan[i], porsi_pesanan[i], 
               harga_pesanan[i], subtotal_pesanan[i]);
    }

    printf("=======================================================\n");
    printf("%-42s %-10d\n", "Total Pembayaran", total_pembayaran);

    // Logika Voucher
    printf("-------------------------------------------------------\n");
    if (total_pembayaran >= 200000) {
        printf("Selamat! Anda mendapatkan: KUPON KUNING\n");
    } else if (total_pembayaran >= 100000) {
        printf("Selamat! Anda mendapatkan: KUPON BIRU\n");
    }