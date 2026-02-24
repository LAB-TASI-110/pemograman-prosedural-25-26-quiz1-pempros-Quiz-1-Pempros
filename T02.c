#include <stdio.h>

int main() {
    int N, i;
    int kode_kelompok;
    int total = 0;

    printf("Masukkan jumlah data (N): ");
    scanf("%d", &N);

    int nilai[N];

    // Input nilai
    printf("Masukkan deret nilai:\n");
    for(i = 0; i < N; i++) {
        printf("Nilai ke-%d: ", i+1);
        scanf("%d", &nilai[i]);
    }

    // Input kode kelompok
    printf("Masukkan kode kelompok (1 = genap, 2 = ganjil): ");
    scanf("%d", &kode_kelompok);

    // Proses penjumlahan berdasarkan kelompok
    for(i = 0; i < N; i++) {
        if(kode_kelompok == 1 && i % 2 == 0) {
            total += nilai[i];
        }
        else if(kode_kelompok == 2 && i % 2 != 0) {
            total += nilai[i];
        }
    }

    printf("Total nilai kelompok %d adalah: %d\n", kode_kelompok, total);

    return 0;
}