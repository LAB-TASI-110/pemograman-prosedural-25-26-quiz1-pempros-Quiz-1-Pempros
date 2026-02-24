#include <stdio.h>
#include <string.h>

typedef struct {
    char kode[5];
    char nama[30];
    int harga;
} Menu;

int main() {
    // Definisi Master Data Menu
    Menu daftarMenu[] = {
        {"NGS", "Nasi Goreng Spesial", 15000},
        {"AP", "Ayam Penyet", 20000},
        {"SA", "Sate Ayam (10 Tusuk)", 25000},
        {"BU", "Bakso Urat", 18000},
        {"MAP", "Mie Ayam Pangsit", 15000},
        {"GG", "Gado-Gado", 15000},
        {"SAM", "Soto Ayam", 17000},
        {"RD", "Rendang Daging", 25000},
        {"IB", "Ikan Bakar", 35000},
        {"NUK", "Nasi Uduk Komplit", 20000}
    };
    int jumlahMenu = 10;

    char inputKode[10];
    int porsiButet;
    int totalBelanja = 0;

    // Header Struk
    printf("%-20s %-10s %-10s %-10s\n", "Menu", "Porsi", "Harga", "Total");
    printf("------------------------------------------------------------\n");

    while (1) {
        scanf("%s", inputKode);
        
        // Cek jika input adalah END
        if (strcmp(inputKode, "END") == 0) {
            break;
        }

        scanf("%d", &porsiButet);

        // Cari menu berdasarkan kode
        int ditemukan = 0;
        for (int i = 0; i < jumlahMenu; i++) {
            if (strcmp(inputKode, daftarMenu[i].kode) == 0) {
                // Logika Porsi: Ucok (2x) + Butet (1x) = 3x porsi Butet
                int porsiTotal = porsiButet * 3;
                int subTotal = porsiTotal * daftarMenu[i].harga;
                
                // Tampilkan baris menu
                printf("%-20s %-10d %-10d %-10d\n", 
                        daftarMenu[i].nama, porsiTotal, daftarMenu[i].harga, subTotal);
                
                totalBelanja += subTotal;
                ditemukan = 1;
                break;
            }
        }
    }

    // Logika Diskon Berjenjang
    float diskon = 0.0;
    if (totalBelanja >= 500000) diskon = 0.25;      // Kupon Hitam
    else if (totalBelanja >= 400000) diskon = 0.20; // Kupon Hijau
    else if (totalBelanja >= 300000) diskon = 0.15; // Kupon Merah
    else if (totalBelanja >= 200000) diskon = 0.10; // Kupon Kuning
    else if (totalBelanja >= 100000) diskon = 0.05; // Kupon Biru

    int potongan = (int)(totalBelanja * diskon);
    int totalAkhir = totalBelanja - potongan;

    // Footer Struk
    printf("------------------------------------------------------------\n");
    printf("%-42s %-10d\n", "Total Pembayaran Sebelum Diskon", totalBelanja);
    printf("%-42s %-10d\n", "Potongan Diskon", potongan);
    printf("------------------------------------------------------------\n");
    printf("%-42s %-10d\n", "Total Akhir", totalAkhir);

    return 0;
}