#include <stdio.h>

int main() {
    
    int daftar_nilai[4] = {75, 65, 80, 70};
    char *nama[] = {"Yohana", "Julius", "Indah", "Wilson"};
    
    int total = 0;

    printf("Daftar Nilai Mahasiswa:\n");
    for(int i = 0; i < 4; i++) {
        printf("%s: %d\n", nama[i], daftar_nilai[i]);
        total += daftar_nilai[i]; 
    }

    printf("\nTotal Nilai: %d", total);
    
    return 0;
}