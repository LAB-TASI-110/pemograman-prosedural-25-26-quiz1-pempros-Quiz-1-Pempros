#include <stdio.h>
#include <string.h>

#define HARGA_PER_KG 7000

// ======================
// STRUCT DATA PELANGGAN
// ======================
struct Pelanggan {
    char nama[50];
    char alamat[100];
    float berat;
    float totalBayar;
    char estimasiAmbil[30];
};

// ======================
// FUNCTION HITUNG TOTAL
// ======================
float hitungTotal(float berat) {
    return berat * HARGA_PER_KG;
}

// ======================
// FUNCTION TENTUKAN ESTIMASI
// ======================
void tentukanEstimasi(float berat, char estimasi[]) {
    if (berat >= 1 && berat <= 2) {
        strcpy(estimasi, "Besok");
    } 
    else if (berat >= 3 && berat <= 4) {
        strcpy(estimasi, "Lusa");
    } 
    else if (berat >= 5) {
        strcpy(estimasi, "3 Hari Lagi");
    } 
    else {
        strcpy(estimasi, "Berat tidak valid");
    }
}

// ======================
// MAIN PROGRAM
// ======================
int main() {

    struct Pelanggan p;

    printf("=== SISTEM LAUNDRY DEL ===\n");

    printf("Nama Pelanggan   : ");
    scanf(" %[^\n]", p.nama);

    printf("Alamat           : ");
    scanf(" %[^\n]", p.alamat);

    printf("Berat Laundry (kg): ");
    scanf("%f", &p.berat);

    // Proses Perhitungan
    p.totalBayar = hitungTotal(p.berat);
    tentukanEstimasi(p.berat, p.estimasiAmbil);

    // Output
    printf("\n===== DATA TRANSAKSI =====\n");
    printf("Nama            : %s\n", p.nama);
    printf("Alamat          : %s\n", p.alamat);
    printf("Berat           : %.1f kg\n", p.berat);
    printf("Total Bayar     : Rp %.0f\n", p.totalBayar);
    printf("Estimasi Ambil  : %s\n", p.estimasiAmbil);

    return 0;
}