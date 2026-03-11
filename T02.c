#include <stdio.h>

int main() {
    int N, targetKelompok;
    int totalNilai = 0;

    // 1. Input Jumlah Total Data (N)
    scanf("%d", &N);

    // 2. Deklarasi Array
    // Menggunakan array untuk menyimpan nilai dan nama
    int nilaiSiswa[N];
    char namaSiswa[N][50];

    // 3. Input Deret Nilai dan Nama
    // Loop ini akan mengisi rak sesuai gambar (75 Yohana, 65 Julius, dst)
    for (int i = 0; i < N; i++) {
        scanf("%d %s", &nilaiSiswa[i], namaSiswa[i]);
    }

    // 4. Input Kode Kelompok Siswa
    scanf("%d", &targetKelompok);

    /* LOGIKA PEMISAHAN KELOMPOK:
       - Kelompok 1: Data ke-1, 3, 5... (Indeks array 0, 2, 4...)
       - Kelompok 2: Data ke-2, 4, 6... (Indeks array 1, 3, 5...)
    */

    for (int i = 0; i < N; i++) {
        // (i % 2) == 0 artinya Kelompok 1
        // (i % 2) == 1 artinya Kelompok 2
        if ((i % 2) == (targetKelompok - 1)) {
            totalNilai += nilaiSiswa[i];
        }
    }

    // 5. Output hasil total nilai
    printf("%d\n", totalNilai);

    return 0;
}