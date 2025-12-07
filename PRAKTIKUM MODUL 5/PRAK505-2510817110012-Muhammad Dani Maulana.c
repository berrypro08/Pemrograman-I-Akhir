#include <stdio.h>

void Biodata(int a, char b[], char c[]){
    int tahun_sekarang = 2025;
    int d = tahun_sekarang - a;
    printf("\nPerkenalkan Nama Saya : %s\nUmur saya : %d\nSaya Adalah Angkatan : %d\nAsal Saya dari : %s\n",b,d,tahun_sekarang,c);
}

int main(){
    int tahunLahir;
    char Namaku[20],Asal[15];
    printf("Masukkan Tahun Lahir: ");scanf("%d", &tahunLahir);
    printf("Masukkan Nama: ");scanf("\n%s",&Namaku);
    printf("Masukkan Asal: ");scanf("\n%s",&Asal);
    Biodata(tahunLahir, Namaku, Asal);
    return 0;

}