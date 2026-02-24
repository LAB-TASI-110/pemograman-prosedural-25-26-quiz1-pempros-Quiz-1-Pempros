#include <stdio.h>

int main() {
    int N, kode, total = 0;

    // Input jumlah data
    printf("Masukkan jumlah data: ");
    scanf("%d", &N);

    int nilai[N];

    // Input deret nilai ke dalam array
    for (int i = 0; i < N; i++) {
        scanf("%d", &nilai[i]);
    }

    // Input kode kelompok (1 untuk Ganjil, 2 untuk Genap)
    printf("Masukkan kode kelompok 1 atau 2: ");
    scanf("%d", &kode);

    // Proses penjumlahan berdasarkan indeks
    for (int i = 0; i < N; i++) {
        // Cek posisi urutan (i + 1 karena array mulai dari 0)
        int posisi = i + 1;

        if (kode == 1 && posisi % 2 != 0) {
            // Kelompok Ganjil
            total += nilai[i];
        } else if (kode == 2 && posisi % 2 == 0) {
            // Kelompok Genap
            total += nilai[i];
        }
    }

    // Output hasil akhir
    printf("Hasil: %d\n", total);

    return 0;
}