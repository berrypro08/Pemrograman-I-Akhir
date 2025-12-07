#include <stdio.h>

int main(){
    int keliling, harga_tanah, harga_total;
    keliling = 4 + 5 + 7;
    harga_tanah = 85000;
    harga_total = keliling * harga_tanah;
    printf("Diketahui:\n");
    printf("Panjang sisi segitiga berturut-turut adalah 4, 5, dan 7\n");
    printf("Keliling Tanah Pak Dengklek adalah %d\n", keliling);
    printf("Harga tanah per Meter adalah %d\n", harga_tanah);
    printf("Jawaban:\n");
    printf("Biaya yang diperlukan Pak Dengklek adalah : Rp %d", harga_total);
    return 0;
}