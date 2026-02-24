#include <stdio.h>

int main() {
    int N, target_kelompok;
    int nilai[100]; // Asumsi maksimal 100 data
    int total = 0;
    int anggota_per_kelompok = 3; // Sesuaikan dengan aturan di soal T02.md

    // 1. Input Jumlah Total Data (N)
    scanf("%d", &N);

    // 2. Input Deret Nilai (n1, n2, ..., n)
    for (int i = 0; i < N; i++) {
        scanf("%d", &nilai[i]);
    }

    // 3. Input Kode Kelompok yang dicari
    scanf("%d", &target_kelompok);

    // 4. Proses Penentuan Kelompok dan Penjumlahan
    for (int i = 0; i < N; i++) {
        /* Logika: (i / anggota_per_kelompok) + 1 
           Indeks 0,1 -> Kelompok 1
           Indeks 2,3 -> Kelompok 2
        */
        int kelompok_saat_ini = (i / anggota_per_kelompok) + 1;

        if (kelompok_saat_ini == target_kelompok) {
            total += nilai[i];
        }
    }

    // 5. Output Hasil
    printf("%d\n", total);

    return 0;
}