#include <stdio.h>

int main(){
    float keliling_lingkaran, jari_lingkaran;
    keliling_lingkaran = 14.0/5;
    jari_lingkaran = keliling_lingkaran / (2 * 3.14);
    printf("Diketahui:\n");
    printf("Pak Dengklek mengelilingi taman = 5 Putaran\n");
    printf("Jarak tempuh Pak Dengklek = 14 Kilometer\n\n");
    printf("Jawaban:\n");
    printf("Jari - jari taman yang dikelilingi Pak Dengklek adalah %.2f Kilometer", jari_lingkaran);
    return 0;
}