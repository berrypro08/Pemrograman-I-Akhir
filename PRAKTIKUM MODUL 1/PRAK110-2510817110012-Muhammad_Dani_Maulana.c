#include <stdio.h>
#include <math.h>

int main(){
    int alas, tinggi, miring, keliling, luas;
    alas = 5;
    tinggi = 12;
    miring = sqrt(pow(alas, 2) + pow(tinggi, 2));
    keliling = alas + tinggi + miring;
    luas = alas * tinggi / 2;
    printf("Diketahui:\n");
    printf("Alas = %d\n", alas);
    printf("Tinggi = %d\n\n", tinggi);
    printf("Jawab:\n");
    printf("Sisi A = %d cm\n", tinggi);
    printf("Sisi B = %d cm\n", miring);
    printf("Sisi C = %d cm\n", alas);
    printf("Keliling = %d cm\n", keliling);
    printf("Luas = %d cm\n", luas);
    return 0;
}