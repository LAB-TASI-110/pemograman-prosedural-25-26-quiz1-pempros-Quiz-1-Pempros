#include <stdio.h>
#include <string.h>

int main() {
    char kode[10];
    int porsiButet;
    int porsiUcok = 1; // Asumsi Ucok selalu pesan 1 porsi per menu
    long totalBayar = 0;
    
    printf("--- Sistem Transaksi Transparan Mak Roby ---\n");
    printf("Ketik 'END' untuk selesai memesan.\n\n");

    while (1) {
        printf("Masukkan Kode Menu: ");
        scanf("%s", kode);

        // Berhenti jika input adalah END
        if (strcmp(kode, "END") == 0) {
            break;
        }

        printf("Porsi Butet: ");
        scanf("%d", &porsiButet);

        int hargaSatuPorsi = 0;
        char namaMenu[30];

        // Logika penentuan harga berdasarkan kode
        if (strcmp(kode, "NGS") == 0) {
            strcpy(namaMenu, "Nasi Goreng Spesial");
            hargaSatuPorsi = 15000;
        } else if (strcmp(kode, "AP") == 0) {
            strcpy(namaMenu, "Ayam Penyet");
            hargaSatuPorsi = 20000;
        } else if (strcmp(kode, "GG") == 0) {
            strcpy(namaMenu, "Gado-Gado");
            hargaSatuPorsi = 12000;
        } else {
            printf("Kode menu %s tidak valid!\n", kode);
            continue;
        }

        // Hitung total per menu (Butet + Ucok)
        int totalPorsi = porsiButet + porsiUcok;
        long subtotal = (long)hargaSatuPorsi * totalPorsi;
        totalBayar += subtotal;

        printf("> %s (%d porsi): Rp %ld\n\n", namaMenu, totalPorsi, subtotal);
    }

    // --- Cetak Struk Akhir ---
    printf("\n==============================\n");
    printf("      STRUK MAKAN IT DEL      \n");
    printf("==============================\n");
    printf("TOTAL PEMBAYARAN: Rp %ld\n", totalBayar);

    // Logika Kupon Lebaran
    if (totalBayar >= 200000) {
        printf("KUPON DIDAPAT   : KUNING\n");
    } else if (totalBayar >= 100000) {
        printf("KUPON DIDAPAT   : BIRU\n");
    } else {
        printf("KUPON DIDAPAT   : -\n");
    }

    printf("==============================\n");

    return 0;
}