#include <stdio.h>

int main() {
    int total_Awal, total_Akhir, diskon, pot_Harga ;
    int bayar_Orang1, bayar_Orang2 ;

    scanf("%lf", &total_Awal) ;

    if (total_Awal >= 200000) {
        diskon = 0.20;
    } else if (total_Awal >= 100000) {
        diskon = 0.05;
    } else {
        diskon = 0;
    }

    pot_Harga = total_Awal * diskon;
    total_Akhir = total_Awal - pot_Harga;

    bayar_Orang1 = (2.0 / 3.0)*total_Akhir;
    bayar_Orang2 = (1.0 / 3.0)* total_Akhir;

    printf("\n--- Rincian Pembayaran ---\n");
    printf("Diskon yang didapat: %.0f%%\n", diskon * 100);
    printf("Total yang harus dibayar: Rp %.2f\n", total_Akhir);
    printf("Orang Pertama (2/3): Rp %.2f\n", bayar_Orang1);
    printf("Orang Kedua (1/3)  : Rp %.2f\n", bayar_Orang2);

    return 0;
}