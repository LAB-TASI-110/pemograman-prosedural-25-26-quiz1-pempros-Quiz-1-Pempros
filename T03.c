#include <stdio.h>

int main() {
    char nama[50];
    int pilihanTimbangan;
    int pilihanLayanan;
    float berat;

    printf("=== LAUNDRY IT DEL ===\n");

    // Input nama pelanggan
    printf("Masukkan nama pelanggan: ");
    scanf("%s", nama);

    // Pilih timbangan
    printf("\nPilih timbangan cucian:\n");
    printf("1. 2 Kg\n");
    printf("2. 3 Kg\n");
    printf("3. 6 Kg\n");
    printf("Pilihan: ");
    scanf("%d", &pilihanTimbangan);

    // Menentukan berat
    if (pilihanTimbangan == 1) berat = 2;
    else if (pilihanTimbangan == 2) berat = 3;
    else if (pilihanTimbangan == 3) berat = 6;
    else {
        printf("Pilihan tidak valid!\n");
        return 0;
    }

    // Pilih layanan
    printf("\nPilih jenis layanan:\n");
    printf("1. Cuci Kering\n");
    printf("2. Setrika\n");
    printf("3. Express\n");
    printf("Pilihan: ");
    scanf("%d", &pilihanLayanan);

    // Output nota
    printf("\n======= NOTA LAUNDRY =======\n");
    printf("Nama Pelanggan : %s\n", nama);
    printf("Berat Cucian   : %.0f Kg\n", berat);

    if (pilihanLayanan == 1) {
        printf("Layanan        : Cuci Kering\n");
    } else if (pilihanLayanan == 2) {
        printf("Layanan        : Setrika\n");
    } else if (pilihanLayanan == 3) {
        printf("Layanan        : Express\n");
    } else {
        printf("Layanan        : Tidak valid\n");
    }

    printf("============================\n");
    printf("Terima kasih telah menggunakan Laundry IT Del!\n");

    return 0;
}