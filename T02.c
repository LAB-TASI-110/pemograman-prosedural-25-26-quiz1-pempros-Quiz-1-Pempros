#include <stdio.h>

int main() {

    int N;

    printf("Masukkan jumlah total data: ");
    scanf("%d", &N);

    char nama[N][50];
    int nilai[N];

    // Input tetap sesuai urutan asli
    for(int i = 0; i < N; i++) {
        printf("\nData ke-%d\n", i+1);
        printf("Nama  : ");
        scanf("%s", nama[i]);
        printf("Nilai : ");
        scanf("%d", &nilai[i]);
    }

    char kode;
    printf("\nMasukkan kode kelompok (G = Ganjil, E = Genap): ");
    scanf(" %c", &kode);

    int total = 0;

    printf("\n=====================================\n");
    printf("BUKTI DATA (Sesuai Urutan Rak)\n");
    printf("=====================================\n");

    // Cetak semua data dulu (tidak berubah urutan)
    for(int i = 0; i < N; i++) {
        printf("%d. %s - %d\n", i+1, nama[i], nilai[i]);
    }

    printf("\n=====================================\n");
    printf("Kelompok %c\n", kode);
    printf("=====================================\n");

    // Filter tanpa mengubah array
    for(int i = 0; i < N; i++) {

        if(kode == 'G' && i % 2 == 0) {
            printf("%s - %d\n", nama[i], nilai[i]);
            total += nilai[i];
        }

        else if(kode == 'E' && i % 2 == 1) {
            printf("%s - %d\n", nama[i], nilai[i]);
            total += nilai[i];
        }
    }

    printf("-------------------------------------\n");
    printf("Total Nilai Kelompok %c = %d\n", kode, total);
    printf("=====================================\n");

    return 0;
}