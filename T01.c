#include <stdio.h>
#include <string.h>

int main() {
    char kode[10];
    int porsiButet;
    long hargaSatuan = 0, totalKotor = 0;
    float diskon = 0, totalAkhir;
    char warnaKupon[20] = "Tidak Ada";

    while (1) {
        if (scanf("%s", kode) == EOF || strcmp(kode, "END") == 0) {
            break;
        }

        scanf("%d", &porsiButet);

        if (strcmp(kode, "nag") == 0) hargaSatuan = 15000;
        else if (strcmp(kode, "ap") == 0)  hargaSatuan = 20000;
        else if (strcmp(kode, "sa") == 0)  hargaSatuan = 25000;
        else if (strcmp(kode, "bu") == 0)  hargaSatuan = 18000;
        else if (strcmp(kode, "map") == 0) hargaSatuan = 15000;
        else if (strcmp(kode, "gg") == 0)  hargaSatuan = 15000;
        else if (strcmp(kode, "sam") == 0) hargaSatuan = 17000;
        else if (strcmp(kode, "rd") == 0)  hargaSatuan = 25000;
        else if (strcmp(kode, "ib") == 0)  hargaSatuan = 35000;
        else if (strcmp(kode, "nuk") == 0) hargaSatuan = 20000;
        else continue;

        // Porsi total (Butet 1 + Ucok 2 = 3)
        totalKotor += (long)(porsiButet * 3) * hargaSatuan;
    }

    if (totalKotor >= 200000) {
        strcpy(warnaKupon, "Kuning");
        diskon = 0.10;
    } else if (totalKotor >= 100000) {
        strcpy(warnaKupon, "Biru");
        diskon = 0.05;
    }

    totalAkhir = (float)totalKotor * (1.0 - diskon);

    printf("Total Harga: %ld\n", totalKotor);
    printf("Kupon: %s\n", warnaKupon);
    printf("Total Bayar: %.0f\n", totalAkhir);

    return 0;
}