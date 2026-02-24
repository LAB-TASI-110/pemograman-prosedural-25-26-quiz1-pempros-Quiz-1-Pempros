#include <stdio.h>
#include <string.h>

struct Komplain {
    char nama[30];
    char masalah[50];
    int tingkat; // 1-3
    char status[15];
};

int main() {
    struct Komplain list[50];
    int jumlah = 0;
    int menu;

    while (1) {
        printf("\n=== PUSAT BANTUAN PELANGGAN LAUNDRY DEL ===");
        printf("\n1. Catat Komplain Baru");
        printf("\n2. Lihat Semua Laporan");
        printf("\n3. Update Status Penyelesaian");
        printf("\n4. Keluar");
        printf("\nPilih Menu: ");
        scanf("%d", &menu);

        if (menu == 1) {
            printf("\nNama Pelanggan: "); scanf("%s", list[jumlah].nama);
            printf("Masalah (contoh: Baju_Luntur): "); scanf("%s", list[jumlah].masalah);
            printf("Tingkat Keparahan (1:Ringan, 2:Sedang, 3:Parah): "); 
            scanf("%d", &list[jumlah].tingkat);
            
            strcpy(list[jumlah].status, "Diproses");
            
            if (list[jumlah].tingkat == 3) {
                printf("⚠️ PERINGATAN: Masalah kategori PARAH! Laporkan ke Manajer segera.\n");
            }
            
            jumlah++;
            printf("✅ Komplain telah dicatat.\n");

        } else if (menu == 2) {
            printf("\n--- DAFTAR KOMPLAIN PELANGGAN ---\n");
            printf("%-15s | %-20s | %-7s | %-10s\n", "NAMA", "MASALAH", "LEVEL", "STATUS");
            printf("------------------------------------------------------------\n");
            for (int i = 0; i < jumlah; i++) {
                printf("%-15s | %-20s | %-7d | %-10s\n", 
                        list[i].nama, list[i].masalah, list[i].tingkat, list[i].status);
            }

        } else if (menu == 3) {
            char cari[30];
            printf("Masukkan Nama Pelanggan untuk update status: "); scanf("%s", cari);
            int ditemukan = 0;
            for (int i = 0; i < jumlah; i++) {
                if (strcmp(list[i].nama, cari) == 0) {
                    strcpy(list[i].status, "Selesai");
                    printf("✅ Status komplain %s telah diubah menjadi SELESAI.\n", list[i].nama);
                    ditemukan = 1;
                    break;
                }
            }
            if (!ditemukan) printf(" Nama tidak ditemukan.\n");

        } else if (menu == 4) {
            break;
        }
    }
    return 0;
}