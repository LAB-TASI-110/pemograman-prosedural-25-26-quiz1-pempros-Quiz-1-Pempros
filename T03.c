#include <stdio.h>
#include <string.h>
#include <time.h>

#define MAX_ASRAMA 10
#define TARGET_ANTAR "Rabu"

struct LaundryDel {
    char namaAsrama[30];
    int jumlahSiswa;
    int bagDiterima;
    char waktuAmbil[10]; // Format HH:MM
    char status[20];
};

void cetakLaporan(struct LaundryDel data[], int total) {
    printf("\n>>> STATUS OPERASIONAL LAUNDRY DEL <<<\n");
    printf("----------------------------------------------------------------------\n");
    printf("%-15s | %-10s | %-10s | %-10s | %-12s\n", "Asrama", "Jam Ambil", "Bag", "Status", "Target");
    printf("----------------------------------------------------------------------\n");
    
    for(int i = 0; i < total; i++) {
        printf("%-15s | %-10s | %-10d | %-10s | %-12s\n", 
               data[i].namaAsrama, data[i].waktuAmbil, 
               data[i].bagDiterima, data[i].status, TARGET_ANTAR);
    }
    printf("----------------------------------------------------------------------\n");
}

int main() {
    struct LaundryDel asrama[MAX_ASRAMA];
    int n = 0;
    int pilihan;

    while(1) {
        printf("\n1. Catat Penjemputan Selasa (Jam 18:00)\n");
        printf("2. Lihat Daftar Antar Rabu\n");
        printf("3. Keluar\n");
        printf("Pilih: ");
        scanf("%d", &pilihan);
        getchar();

        if(pilihan == 1) {
            printf("\nNama Asrama: ");
            fgets(asrama[n].namaAsrama, 30, stdin);
            asrama[n].namaAsrama[strcspn(asrama[n].namaAsrama, "\n")] = 0;
            
            asrama[n].jumlahSiswa = 120;
            printf("Jumlah Bag yang diambil (dari 120 siswa): ");
            scanf("%d", &asrama[n].bagDiterima);
            
            // Mencatat waktu secara manual atau otomatis
            printf("Masukkan Jam Ambil (Contoh 18:00): ");
            scanf("%s", asrama[n].waktuAmbil);
            
            strcpy(asrama[n].status, "PENCUCIAN");
            n++;
            printf(">> Data tersimpan. Segera bawa ke ruang mesin!\n");
        } 
        else if(pilihan == 2) {
            cetakLaporan(asrama, n);
        }
        else break;
    }
    return 0;
}