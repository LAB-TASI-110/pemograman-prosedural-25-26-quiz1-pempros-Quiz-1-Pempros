#include <stdio.h>
#include <string.h>

int main() {

    char kode[10], nama[40], kupon[20];
    int harga = 0, porsi;
    int total_item;
    float subtotal, diskon, total_bayar, bayar;

    int rasio[2] = {2, 1};   // Perbandingan porsi 2 : 1

    for(int pengunjung = 1; pengunjung <= 2; pengunjung++) {

        subtotal = 0;

        printf("\n=========================================\n");
        printf("        PENGUNJUNG %d\n", pengunjung);
        printf("=========================================\n");

        printf("\nMenu                     Kode   Harga\n");
        printf("--------------------------------------------------\n");
        printf("Nasi Goreng Spesial      NGS    15000\n");
        printf("Ayam Penyet              AP     20000\n");
        printf("Sate Ayam (10 Tusuk)     SA     25000\n");
        printf("Bakso Urat               BU     18000\n");
        printf("Mie Ayam Pangsit         MAP    15000\n");
        printf("Gado-Gado                GG     15000\n");
        printf("Soto Ayam                SAM    17000\n");
        printf("Rendang Daging           RD     25000\n");
        printf("Ikan Bakar               IB     35000\n");
        printf("Nasi Uduk Komplit        NUK    20000\n");

        printf("\nMenu                     Porsi   Harga    Total\n");
        printf("========================================================\n");

        int jumlah_menu;
        printf("Berapa jenis menu dipesan? ");
        scanf("%d", &jumlah_menu);

        for(int i = 0; i < jumlah_menu; i++) {

            printf("\nMasukkan kode menu: ");
            scanf("%s", kode);

            if(strcmp(kode,"NGS")==0){ strcpy(nama,"Nasi Goreng Spesial"); harga=15000; }
            else if(strcmp(kode,"AP")==0){ strcpy(nama,"Ayam Penyet"); harga=20000; }
            else if(strcmp(kode,"SA")==0){ strcpy(nama,"Sate Ayam"); harga=25000; }
            else if(strcmp(kode,"BU")==0){ strcpy(nama,"Bakso Urat"); harga=18000; }
            else if(strcmp(kode,"MAP")==0){ strcpy(nama,"Mie Ayam Pangsit"); harga=15000; }
            else if(strcmp(kode,"GG")==0){ strcpy(nama,"Gado-Gado"); harga=15000; }
            else if(strcmp(kode,"SAM")==0){ strcpy(nama,"Soto Ayam"); harga=17000; }
            else if(strcmp(kode,"RD")==0){ strcpy(nama,"Rendang Daging"); harga=25000; }
            else if(strcmp(kode,"IB")==0){ strcpy(nama,"Ikan Bakar"); harga=35000; }
            else if(strcmp(kode,"NUK")==0){ strcpy(nama,"Nasi Uduk Komplit"); harga=20000; }
            else {
                printf("Kode tidak ditemukan!\n");
                harga = 0;
            }

            if(harga != 0) {

                // Perbandingan otomatis 2 : 1
                porsi = rasio[pengunjung - 1];

                total_item = harga * porsi;
                subtotal += total_item;

                printf("%-25s %5d %8d %8d\n", nama, porsi, harga, total_item);
            }
        }

        printf("========================================================\n");
        printf("Subtotal                                   %8.0f\n", subtotal);

        // Input kupon
        printf("Masukkan warna kupon (Biru/Kuning/Merah/Hijau/Hitam): ");
        scanf("%s", kupon);

        if(strcmp(kupon,"Biru")==0) diskon = subtotal * 0.05;
        else if(strcmp(kupon,"Kuning")==0) diskon = subtotal * 0.10;
        else if(strcmp(kupon,"Merah")==0) diskon = subtotal * 0.15;
        else if(strcmp(kupon,"Hijau")==0) diskon = subtotal * 0.20;
        else if(strcmp(kupon,"Hitam")==0) diskon = subtotal * 0.25;
        else diskon = 0;

        total_bayar = subtotal - diskon;

        printf("Diskon                                     %8.0f\n", diskon);
        printf("Total Bayar                                %8.0f\n", total_bayar);

        printf("Masukkan uang bayar: ");
        scanf("%f", &bayar);

        printf("Kembalian                                  %8.0f\n", bayar - total_bayar);

        printf("\n===== TRANSAKSI SELESAI =====\n");
    }

    printf("\nSEMUA TRANSAKSI SELESAI.\n");

    return 0;
}