#include <stdio.h>

int main() {
    int N;
    
    // 1. Input Jumlah Total Data (N)
    printf("Masukkan jumlah total data (N): ");
    scanf("%d", &N);
    
    // Deklarasi array dengan ukuran N
    // (Pastikan compiler mendukung C99 atau gunakan ukuran tetap misal: int array_nilai[100])
    int array_nilai[N]; 
    
    // 2. Input Deret Nilai
    printf("Masukkan deret nilai (pisahkan dengan spasi): ");
    for (int i = 0; i < N; i++) {
        scanf("%d", &array_nilai[i]);
    }
    
    // 3. Input Kode Kelompok
    int kode_kelompok;
    printf("Masukkan kode kelompok (1 untuk Ganjil, 2 untuk Genap): ");
    scanf("%d", &kode_kelompok);
    
    // Variabel penampung total nilai
    int total_nilai = 0;
    
    // Loop untuk mengecek setiap indeks di dalam Array
    for (int i = 0; i < N; i++) {
        int urutan_nyata = i + 1; // Karena indeks array C dimulai dari 0
        
        // Cek jika diminta kelompok 1 (Ganjil)
        if (kode_kelompok == 1 && urutan_nyata % 2 != 0) {
            total_nilai += array_nilai[i];
        }
        // Cek jika diminta kelompok 2 (Genap)
        else if (kode_kelompok == 2 && urutan_nyata % 2 == 0) {
            total_nilai += array_nilai[i];
        }
    }
    
    // Tampilkan Hasil
    printf("Total nilai untuk kelompok %d adalah: %d\n", kode_kelompok, total_nilai);
    
    return 0;
}