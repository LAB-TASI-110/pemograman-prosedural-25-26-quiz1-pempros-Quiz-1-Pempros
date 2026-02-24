#include <stdio.h>

int main() {
    /* Deklarasi semua variabel di atas agar aman untuk semua compiler */
    int N;
    int nilai[100]; /* Kita siapkan tempat untuk maksimal 100 data */
    int kode;
    int total = 0;
    int i;

    /* 1. Input Jumlah Data (N) */
    scanf("%d", &N);

    /* 2. Input Deret Nilai ke dalam Array */
    for (i = 0; i < N; i++) {
        scanf("%d", &nilai[i]);
    }

    /* 3. Input Kode Kelompok */
    scanf("%d", &kode);

    /* LOGIKA UTAMA: 
       Menggunakan Array dan Indeks sesuai pola gambar.
       Gambar menunjukkan data ditumpuk selang-seling.
    */

    if (kode == 1) {
        /* Kelompok 1: Ambil data di indeks 0, 2, 4, ... 
           (Posisi Ganjil: ke-1, ke-3, dst) */
        for (i = 0; i < N; i = i + 2) {
            total = total + nilai[i];
        }
    } 
    else if (kode == 2) {
        /* Kelompok 2: Ambil data di indeks 1, 3, 5, ... 
           (Posisi Genap: ke-2, ke-4, dst) */
        for (i = 1; i < N; i = i + 2) {
            total = total + nilai[i];
        }
    }

    /* Output Total Nilai */
    printf("%d\n", total);

    return 0;
}