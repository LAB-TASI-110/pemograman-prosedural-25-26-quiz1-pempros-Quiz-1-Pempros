#include <stdio.h>
#include <string.h>

typedef struct {
    char kode[5];
    char nama[30];
    int harga;
} Menu;

int main() {
    Menu daftarMenu[] = {
        {"NGS", "Nasi Goreng Spesial", 15000},
        {"AP",  "Ayam Penyet",          20000},
        {"SA",  "Sate Ayam (10 Tusuk)", 25000},
        {"BU",  "Bakso Urat",           18000},
        {"MAP", "Mie Ayam Pangsit",     15000},
        {"GG",  "Gado-Gado",            15000},
        {"SAM", "Soto Ayam",            17000},
        {"RD",  "Rendang Daging",       25000},
        {"IB",  "Ikan Bakar",           35000},
        {"NUK", "Nasi Uduk Komplit",    20000}
    };

    char inputKode[10];
    int porsiButet, porsiUcok, totalPorsi;
    float totalKotor = 0, diskon = 0, totalAkhir = 0;
    
    // Header Output
    printf("%-20s %-8s %-10s %-10s\n", "Menu", "Porsi", "Harga", "Total");
    printf("------------------------------------------------------------\n");

    while (1) {
        scanf("%s", inputKode);
        if (strcmp(inputKode, "END") == 0) break;
        
        scanf("%d", &porsiButet);
        porsiUcok = porsiButet * 2; // Rasio 100kg : 50kg
        totalPorsi = porsiButet + porsiUcok;

        int found = 0;
        for (int i = 0; i < 10; i++) {
            if (strcmp(inputKode, daftarMenu[i].kode) == 0) {
                int subTotal = totalPorsi * daftarMenu[i].harga;
                printf("%-20s %-8d %-10d %-10d\n", daftarMenu[i].nama, totalPorsi, daftarMenu[i].harga, subTotal);
                totalKotor += subTotal;
                found = 1;
                break;
            }
        }
    }

    // Perhitungan Diskon
    if (totalKotor >= 500000) diskon = 0.25;
    else if (totalKotor >= 400000) diskon = 0.20;
    else if (totalKotor >= 300000) diskon = 0.15;
    else if (totalKotor >= 200000) diskon = 0.10;
    else if (totalKotor >= 100000) diskon = 0.05;

    totalAkhir = totalKotor - (totalKotor * diskon);

    printf("------------------------------------------------------------\n");
    printf("%-40s %.0f\n", "Total Pembayaran", totalAkhir);

    return 0;
}