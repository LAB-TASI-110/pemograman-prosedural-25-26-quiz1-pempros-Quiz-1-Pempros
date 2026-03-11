#include <stdio.h>
#include <string.h>

struct Item {
    char nama[50];
    int jumlah;
    char catatan[100];
};

int main() {
    int n, total = 0;
    
    printf("=== SISTEM LAUNDRY IT DEL ===\n");
    printf("Berapa jenis pakaian yang dibawa? ");
    scanf("%d", &n);
    getchar(); // Membersihkan sisa enter

    struct Item daftar[n]; 

    // PROSES INPUT SATU PER SATU
    for(int i = 0; i < n; i++) {
        printf("\n--- Input Item ke-%d ---\n", i + 1);

        printf("Nama Pakaian   : ");
        fgets(daftar[i].nama, sizeof(daftar[i].nama), stdin);
        daftar[i].nama[strcspn(daftar[i].nama, "\n")] = 0; 

        printf("Jumlah (buah)  : ");
        if (scanf("%d", &daftar[i].jumlah) != 1) {
            printf("Input jumlah tidak valid!\n");
            return 1;
        }
        getchar(); 

        printf("Catatan Khusus : ");
        fgets(daftar[i].catatan, sizeof(daftar[i].catatan), stdin);
        daftar[i].catatan[strcspn(daftar[i].catatan, "\n")] = 0;

        total += daftar[i].jumlah;
        printf(">> Data item ke-%d tersimpan.\n", i + 1);
    }

    // PROSES OUTPUT (STRUK AKAN KELUAR DI SINI)
    printf("\n\n================================================\n");
    printf("             STRUK LAUNDRY IT DEL             \n");
    printf("================================================\n");
    printf("%-20s | %-6s | %-20s\n", "JENIS", "QTY", "CATATAN");
    printf("------------------------------------------------\n");

    for(int i = 0; i < n; i++) {
        // Jika catatan kosong, tampilkan tanda "-"
        char *catat = (strlen(daftar[i].catatan) > 0) ? daftar[i].catatan : "-";
        
        printf("%-20s | %-6d | %-20s\n", 
               daftar[i].nama, 
               daftar[i].jumlah, 
               catat);
    }

    printf("------------------------------------------------\n");
    printf("TOTAL PAKAIAN: %d buah\n", total);
    printf("================================================\n");
    printf("Terima kasih! Cucian Anda segera diproses.\n");

    return 0;
}