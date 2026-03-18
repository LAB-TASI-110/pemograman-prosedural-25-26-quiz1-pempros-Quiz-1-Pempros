#include <stdio.h>
#include <string.h>

#define MAX 100

// struct untuk menyimpan pesanan
struct Pesanan {
    char nama[50];
    int harga;
    int jumlah;
    int subtotal;
};

int main() {
    struct Pesanan data[MAX];
    int count = 0;
    char kode[10];
    int jumlah;
    int total = 0;

    printf("=== WARUNG MAK ROBY ===\n");
    printf("Masukkan pesanan (ketik END untuk selesai)\n");

    while (1) {
        printf("\nKode menu: ");
        scanf("%s", kode);

        if (strcmp(kode, "END") == 0) break;

        printf("Jumlah porsi: ");
        scanf("%d", &jumlah);

        // menentukan menu
        if (strcmp(kode, "NGS") == 0) {
            strcpy(data[count].nama, "Nasi Goreng");
            data[count].harga = 15000;
        } 
        else if (strcmp(kode, "AP") == 0) {
            strcpy(data[count].nama, "Ayam Penyet");
            data[count].harga = 20000;
        } 
        else if (strcmp(kode, "ST") == 0) {
            strcpy(data[count].nama, "Sate Ayam");
            data[count].harga = 25000;
        } 
        else if (strcmp(kode, "BS") == 0) {
            strcpy(data[count].nama, "Bakso Urat");
            data[count].harga = 18000;
        } 
        else if (strcmp(kode, "MAP") == 0) {
            strcpy(data[count].nama, "Mie Ayam Pangsit");
            data[count].harga = 15000;
        } 
        else if (strcmp(kode, "GG") == 0) {
            strcpy(data[count].nama, "Gado-gado");
            data[count].harga = 15000;
        } 
        else if (strcmp(kode, "SA") == 0) {
            strcpy(data[count].nama, "Soto Ayam");
            data[count].harga = 17000;
        } 
        else if (strcmp(kode, "RD") == 0) {
            strcpy(data[count].nama, "Rendang");
            data[count].harga = 25000;
        } 
        else if (strcmp(kode, "IB") == 0) {
            strcpy(data[count].nama, "Ikan Bakar");
            data[count].harga = 35000;
        } 
        else if (strcmp(kode, "NUK") == 0) {
            strcpy(data[count].nama, "Nasi Uduk Komplit");
            data[count].harga = 20000;
        } 
        else {
            printf("Kode tidak valid!\n");
            continue;
        }

        data[count].jumlah = jumlah;
        data[count].subtotal = data[count].harga * jumlah;

        total += data[count].subtotal;
        count++;
    }

    // OUTPUT STRUK
    printf("\n======= STRUK PEMBELIAN =======\n");
    printf("%-20s %-5s %-10s %-10s\n", "Menu", "Qty", "Harga", "Subtotal");
    printf("--------------------------------------------------\n");

    for (int i = 0; i < count; i++) {
        printf("%-20s %-5d %-10d %-10d\n",
               data[i].nama,
               data[i].jumlah,
               data[i].harga,
               data[i].subtotal);
    }

    printf("--------------------------------------------------\n");
    printf("TOTAL BAYAR: Rp %d\n", total);

    // Kupon
    if (total >= 200000) {
        printf("Kupon: KUNING\n");
    } else if (total >= 100000) {
        printf("Kupon: BIRU\n");
    } else {
        printf("Kupon: Tidak ada\n");
    }

    printf("================================\n");
    printf("Terima kasih sudah makan di Warung Mak Roby!\n");

    return 0;
}
