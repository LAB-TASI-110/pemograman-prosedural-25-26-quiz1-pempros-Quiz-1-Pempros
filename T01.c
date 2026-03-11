#include <stdio.h>
#include <string.h>

int main() {
    char kode[10];
    int porsiButet, porsiUcok, totalPorsi;
    long hargaMenu, subTotal;
    long totalBelanja = 0;

    
    printf("=== STRUK MAKAN MALAM ===\n");

    while (1) {
       
        scanf("%s", kode);

        
        if (strcmp(kode, "END") == 0) {
            break;
        }

       
        scanf("%d", &porsiButet);

       
        porsiUcok = 2 * porsiButet;
        totalPorsi = porsiButet + porsiUcok;

       
        if (strcmp(kode, "NGS") == 0) {
            hargaMenu = 15000; 
        } else if (strcmp(kode, "AP") == 0) {
            hargaMenu = 10000; 
        } else if (strcmp(kode, "GG") == 0) {
            hargaMenu = 12000; 
        } else {
            hargaMenu = 0;
        }
       
        subTotal = totalPorsi * hargaMenu;
        totalBelanja += subTotal;

        
        printf("%s \t %d \t Rp %ld\n", kode, totalPorsi, subTotal);
    }

    printf("--------------------------\n");
    printf("TOTAL BELANJA: Rp %ld\n", totalBelanja);

    if (totalBelanja >= 200000) {
        printf("Kupon: Kuning\n");
    } else if (totalBelanja >= 100000) {
        printf("Kupon: Biru\n");
    } else {
        printf("Kupon: Tidak Ada\n");
    }

    return 0;
}