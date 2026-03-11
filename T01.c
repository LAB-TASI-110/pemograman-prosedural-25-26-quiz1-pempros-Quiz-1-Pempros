#include <stdio.h>

int main() {

    // ================= MENU =================
    char menu[10][30] = {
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

    int harga[10] = {15000,20000,25000,18000,15000,15000,17000,25000,35000,20000};

    // ================= CERITA =================
    printf("Ucok dan Butet pergi mencari makan...\n");
    printf("Mereka singgah di sebuah tempat makan.\n\n");

    // Berat badan
    int berat_ucok = 100;
    int berat_butet = 50;

    // Perbandingan porsi
    int porsi_ucok = 2;
    int porsi_butet = 1;

    int pilihan, jumlah_menu;
    int total = 0;

    // ================= TAMPILKAN MENU =================
    printf("=========== MENU MAKANAN ===========\n");
    for(int i=0;i<10;i++){
        printf("%d. %-25s Rp %d\n", i+1, menu[i], harga[i]);
    }

    printf("\nBerapa jenis makanan yang dipesan? ");
    scanf("%d",&jumlah_menu);

    printf("\nMenu\t\tPorsi\tHarga\tTotal\n");
    printf("===============================================\n");

    for(int i=0;i<jumlah_menu;i++){

        printf("Pilih menu ke-%d : ", i+1);
        scanf("%d",&pilihan);

        int total_porsi = porsi_ucok + porsi_butet;
        int subtotal = harga[pilihan-1] * total_porsi;

        printf("%-15s %d\t%d\t%d\n",
               menu[pilihan-1],
               total_porsi,
               harga[pilihan-1],
               subtotal);

        total += subtotal;
    }

    printf("===============================================\n");
    printf("Total Belanja : Rp %d\n", total);

    // ================= DISKON KUPON =================
    float diskon = 0;
    char *warna;

    if(total >= 500000){
        diskon = 0.25;
        warna = "\033[30m"; // hitam
    }
    else if(total >= 400000){
        diskon = 0.20;
        warna = "\033[32m"; // hijau
    }
    else if(total >= 300000){
        diskon = 0.15;
        warna = "\033[31m"; // merah
    }
    else if(total >= 200000){
        diskon = 0.10;
        warna = "\033[33m"; // kuning
    }
    else if(total >= 100000){
        diskon = 0.05;
        warna = "\033[32m"; // hijau
    }
    else{
        warna = "\033[0m";
    }

    float potongan = total * diskon;
    float bayar = total - potongan;

    // ================= OUTPUT AKHIR =================
    printf("\n%s===== KUPON DISKON =====\n", warna);
    printf("Diskon : %.0f%%\n", diskon*100);
    printf("Potongan Harga : Rp %.0f\n", potongan);
    printf("Total Pembayaran : Rp %.0f\033[0m\n", bayar);

    printf("\nUcok makan %d porsi dan Butet makan %d porsi.\n",
           porsi_ucok, porsi_butet);

    printf("Terima kasih sudah makan!\n");

    return 0;
}