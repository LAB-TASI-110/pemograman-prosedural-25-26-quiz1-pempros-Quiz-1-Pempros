#include <stdio.h>
#include <string.h>

int main() {

    // Data menu
    char kode[10][5] = {"NGS","AP","SA","BU","MAP","GG","SAM","RD","IB","NUK"};
    char nama[10][30] = {
        "Nasi Goreng Spesial",
        "Ayam Penyet",
        "Sate Ayam (10 tusuk)",
        "Bakso Urat",
        "Mie Ayam Pangsit",
        "Gado-Gado",
        "Soto Ayam",
        "Rendang Daging",
        "Ikan Bakar",
        "Nasi Uduk Komplit"
    };
    int harga[10] = {15000,20000,25000,18000,15000,15000,17000,25000,35000,20000};

    char inputKode[10];
    int porsiButet;
    int porsiUcok;
    int totalPorsi;
    int totalItem;
    int totalSemua = 0;
    float diskon = 0;
    float totalBayar;

    printf("Masukkan pesanan (ketik END untuk selesai)\n");

    printf("\nMenu\t\t\tPorsi\tHarga\tTotal\n");
    printf("===============================================================\n");

    while(1) {
        scanf("%s", inputKode);

        if(strcmp(inputKode, "END") == 0) {
            break;
        }

        scanf("%d", &porsiButet);

        porsiUcok = 2 * porsiButet;
        totalPorsi = porsiButet + porsiUcok;

        int ditemukan = 0;

        for(int i = 0; i < 10; i++) {
            if(strcmp(inputKode, kode[i]) == 0) {
                totalItem = harga[i] * totalPorsi;
                totalSemua += totalItem;

                printf("%-25s %d\t%d\t%d\n", 
                       nama[i], totalPorsi, harga[i], totalItem);

                ditemukan = 1;
                break;
            }
        }

        if(!ditemukan) {
            printf("Kode %s tidak ditemukan!\n", inputKode);
        }
    }

    printf("===============================================================\n");

    // Penentuan Diskon
    if(totalSemua >= 500000) {
        diskon = 0.25;
    }
    else if(totalSemua >= 400000) {
        diskon = 0.20;
    }
    else if(totalSemua >= 300000) {
        diskon = 0.15;
    }
    else if(totalSemua >= 200000) {
        diskon = 0.10;
    }
    else if(totalSemua >= 100000) {
        diskon = 0.05;
    }

    totalBayar = totalSemua - (totalSemua * diskon);

    printf("Total Pembayaran\t\t\t%d\n", totalSemua);
    printf("Diskon\t\t\t\t\t%.0f%%\n", diskon * 100);
    printf("Total Bayar\t\t\t\t%.0f\n", totalBayar);

    return 0;
}