
#include <stdio.h>
#include <string.h>


typedef struct {
    char nama_item[30];
    char jenis_bahan[20]; 
    char warna[15];      
    int tingkat_kotor;    
} Pakaian;


void prosesSortir(Pakaian p[], int jumlah) {
    printf("\n======================================================\n");
    printf("        LAPORAN SISTEM SORTIR LAUNDRY OTOMATIS        \n");
    printf("======================================================\n");
    printf("%-20s | %-15s | %-15s\n", "Nama Item", "Warna", "Instruksi Cuci");
    printf("------------------------------------------------------\n");

    for (int i = 0; i < jumlah; i++) {
        char instruksi[50];

       
        if (strcmp(p[i].jenis_bahan, "Sutra") == 0 || strcmp(p[i].jenis_bahan, "Wol") == 0) {
            strcpy(instruksi, "CUCI TANGAN (DELICATE)");
        } 
       
        else if (strcmp(p[i].warna, "Putih") == 0) {
            strcpy(instruksi, "MESIN - KHUSUS PUTIH");
        } 
        else {
            strcpy(instruksi, "MESIN - WARNA CAMPUR");
        }

       
        printf("%-20s | %-15s | %s", p[i].nama_item, p[i].warna, instruksi);
        if (p[i].tingkat_kotor > 7) {
            printf(" (+PRE-WASH)");
        }
        printf("\n");
    }
    printf("======================================================\n");
}

int main() {
    
    Pakaian daftarCucian[] = {
        {"Kemeja Kerja", "Katun", "Putih", 5},
        {"Celana Levi's", "Jeans", "Biru Tua", 9},
        {"Syal Mewah", "Sutra", "Merah", 2},
        {"Kaos Polos", "Katun", "Hitam", 4},
        {"Handuk Mandi", "Handuk", "Putih", 8}
    };

    int jumlahItem = sizeof(daftarCucian) / sizeof(daftarCucian[0]);

   
    prosesSortir(daftarCucian, jumlahItem);

    return 0;
}
}