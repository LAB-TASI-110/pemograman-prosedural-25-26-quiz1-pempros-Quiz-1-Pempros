#include <stdio.h>

int main() {
    int N, kode_kelompok;
    int total_nilai = 0;

    // 1. Input Jumlah total data (N)
    // Sesuai gambar, jika ada Yohana, Julius, Indah, Wilson, maka N = 4
    printf("Masukkan Jumlah total data (N): ");
    scanf("%d", &N);

    // 2. Deklarasi Array untuk menyimpan Deret nilai (n1, n2, ..., n)
    int deret_nilai[N];

    // Input deret nilai ke dalam array menggunakan looping
    printf("Masukkan %d deret nilai siswa:\n", N);
    for (int i = 0; i < N; i++) {
        printf("Nilai siswa ke-%d: ", i + 1);
        scanf("%d", &deret_nilai[i]);
    }

    // 3. Input Kode kelompok siswa
    // Asumsi kelompok berdasarkan gambar:
    // Kelompok 1: Indeks 0 & 1 (Yohana & Julius)
    // Kelompok 2: Indeks 2 & 3 (Indah & Wilson)
    printf("\nMasukkan Kode kelompok siswa (1 atau 2): ");
    scanf("%d", &kode_kelompok);

    // Tugas: Menentukan total nilai hanya untuk kelompok yang diminta
    printf("\n--- HASIL PERHITUNGAN ---\n");
    if (kode_kelompok == 1) {
        total_nilai = deret_nilai[0] + deret_nilai[1];
        printf("Total Nilai Kelompok 1: %d\n", total_nilai);
    } 
    else if (kode_kelompok == 2) {
        total_nilai = deret_nilai[2] + deret_nilai[3];
        printf("Total Nilai Kelompok 2: %d\n", total_nilai);
    } 
    else {
        printf("Kode kelompok tidak valid!\n");
    }

    return 0;
}