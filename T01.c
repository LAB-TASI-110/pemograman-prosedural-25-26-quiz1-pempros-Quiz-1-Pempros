#include <stdio.h>
#include <string.h>

int main() {

    // Data menu
    char kode_menu[10][5] = {"NGS","AP","SA","BU","MAP","GG","SAM","RD","IB","NUK"};
    char nama_menu[10][30] = {
        "Nasi Goreng Spesial",
        "Ayam Penyet",
        "Sate Ayam",
        "Bakso Urat",
        "Mie Ayam Pangsit",
        "Gado-Gado",
        "Soto Ayam",
        "Rendang Daging",
        "Ikan Bakar",
        "Nasi Uduk Komplit"
    };
    int harga[10] = {15.000,20.000,25.000,18.000,15.000,15.000,17.000,25.000,35.000,20.000};

    char kode[10];
    int porsi_butet;

    int total_semua = 0;

    printf("Menu\t\t\tPorsi\tHarga\tTotal\n");
    printf("===============================================\n");

    while(1){
        scanf("%s", kode);

        if(strcmp(kode,"END")==0)
            break;

        scanf("%d",&porsi_butet);

        // cari menu
        int found = -1;
        for(int i=0;i<10;i++){
            if(strcmp(kode,kode_menu[i])==0){
                found = i;
                break;
            }
        }

        if(found==-1) continue;

        // hitung porsi total (Ucok 2x Butet)
        int porsi_total = 3 * porsi_butet;

        int subtotal = harga[found] * porsi_total;
        total_semua += subtotal;

        printf("%-22s\t%d\t%d\t%d\n",
               nama_menu[found],
               porsi_total,
               harga[found],
               subtotal);
    }

    printf("===============================================\n");

    // menentukan diskon
    float diskon_persen = 0;
    char kupon[10] = "-";

    if(total_semua >= 500){
        diskon_persen = 0.25; strcpy(kupon,"Hitam");
    }
    else if(total_semua >= 400){
        diskon_persen = 0.20; strcpy(kupon,"Hijau");
    }
    else if(total_semua >= 300){
        diskon_persen = 0.15; strcpy(kupon,"Merah");
    }
    else if(total_semua >= 200){
        diskon_persen = 0.10; strcpy(kupon,"Kuning");
    }
    else if(total_semua >= 100){
        diskon_persen = 0.05; strcpy(kupon,"Biru");
    }

    int diskon = total_semua * diskon_persen;
    int total_akhir = total_semua - diskon;

    printf("Total Pembayaran\t: %d\n", total_semua);
    printf("Diskon\t\t\t: %d\n", diskon);
    printf("Total Akhir\t\t: %d\n", total_akhir);
    printf("Kupon\t\t\t: %s\n", kupon);

    return 0;
}