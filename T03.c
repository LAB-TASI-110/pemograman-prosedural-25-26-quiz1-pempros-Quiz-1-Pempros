#include <stdio.h>
#define MAX_Berat 7.0

int main() {
    float berat;
    int jml_Awal, jml_Akhir;
    char nama[50];

    printf("SISTEM LOUNDRY DEL");
    scanf("%s", nama);
    scanf("%f", &berat);

    if(berat > MAX_Berat) {
        printf("Berat pakaian melebihi batas 7kg.\n");
        return 0;
    }
    
    scanf("%d", &jml_Awal);
    scanf("%d",  &jml_Akhir);

    if(jml_Akhir == jml_Awal) {
        printf("STATUS: LENGKAP");
    } else if (jml_Akhir<jml_Awal) {
        printf("PERINGATAN: KURANG! Ada %d baju yang hilang/tertinggal.\n", jml_Awal - jml_Akhir);

    return 0;
}