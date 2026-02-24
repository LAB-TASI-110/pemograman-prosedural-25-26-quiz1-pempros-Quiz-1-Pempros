#include <stdio.h>
#include <string.h>

int main() {
    char nama[10][20];
    int porsi[10], harga[10], total[10];
    int n = 0;
    long total_bayar = 0;

    while (1) {
        char kode[5];
        scanf("%s", kode);

        if (strcmp(kode, "END") == 0)
            break;

        if (strcmp(kode, "NGS") == 0) {
            strcpy(nama[n], "NasiPadang");
            harga[n] = 25000;
        } else if (strcmp(kode, "RD") == 0) {
            strcpy(nama[n], "Rendang");
            harga[n] = 30000;
        } else if (strcmp(kode, "GG") == 0) {
            strcpy(nama[n], "AyamGoreng");
            harga[n] = 22000;
        } else {
            printf("Kode salah!\n");
            continue;
        }

        scanf("%d", &porsi[n]);
        total[n] = porsi[n] * harga[n];
        total_bayar += total[n];
        n++;
    }

    printf("\nMenu\t\tPorsi\tHarga\tTotal\n");
    for (int i = 0; i < n; i++)
        printf("%s\t%d\t%d\t%d\n", nama[i], porsi[i], harga[i], total[i]);

    printf("Total Bayar: %ld\n", total_bayar);

    return 0;
}