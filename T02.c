#include <stdio.h>

int main() {
    // POIN 1: Jumlah total data (N)
    int N;
    printf("Masukkan Jumlah Total Data (N): ");
    scanf("%d", &N);

    // Persiapan Array untuk menyimpan data berdasarkan Index
    char kodeKelompok[N][50]; // Menyimpan Kode Kelompok/Nama
    int n[N];                 // Menyimpan Deret Nilai (n1, n2, ..., nN)
    int total = 0;            // Untuk hasil penjumlahan

    // POIN 2 & 3: Input Deret Nilai dan Kode Kelompok
    for(int i = 0; i < N; i++) {
        printf("\nInput Data Index ke-%d:\n", i);
        
        printf("  Kode Kelompok Siswa: ");
        scanf("%s", kodeKelompok[i]);
        
        printf("  Nilai (n%d): ", i + 1);
        scanf("%d", &n[i]);

        // Proses Penjumlahan
        total += n[i];
    }

    // Menampilkan Output Sesuai Struktur Data
    printf("\n=========================================\n");
    printf("HASIL PENGOLAHAN DATA\n");
    printf("=========================================\n");
    printf("Index\tKode Kelompok\tDeret Nilai (n)\n");
    printf("-----------------------------------------\n");

    for(int i = 0; i < N; i++) {
        // Mengakses data menggunakan index i
        printf("[%d]\t%s\t\t%d\n", i, kodeKelompok[i], n[i]);
    }

    printf("-----------------------------------------\n");
    printf("JUMLAH TOTAL DATA (N) : %d\n", N);
    printf("TOTAL PENJUMLAHAN NILAI: %d\n", total);
    printf("=========================================\n");

    return 0;
}