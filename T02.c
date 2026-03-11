#include <stdio.h>

int main() {
    int N, i;
    
    // Input jumlah data
    printf("Masukkan jumlah total data: ");
    scanf("%d", &N);

    int nilai[N];

    // Input deret nilai
    printf("Masukkan nilai siswa:\n");
    for(i = 0; i < N; i++) {
        scanf("%d", &nilai[i]);
    }

    int kode;
    printf("Masukkan kode kelompok: ");
    scanf("%d", &kode);

    // Menentukan posisi awal kelompok
    int start = 0;
    for(i = 1; i < kode; i++) {
        start += i;   // jumlah data sebelum kelompok
    }

    int jumlah = 0;

    // Menjumlahkan nilai kelompok yang diminta
    for(i = start; i < start + kode && i < N; i++) {
        jumlah += nilai[i];
    }

    printf("Total nilai kelompok %d = %d\n", kode, jumlah);

    return 0;
}