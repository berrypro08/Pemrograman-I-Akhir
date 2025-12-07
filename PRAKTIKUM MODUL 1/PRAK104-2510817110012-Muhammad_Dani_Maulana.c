#include <stdio.h>

int main(){
    int Sepatu_A, Sepatu_B;
    Sepatu_A = 400000;
    Sepatu_B = 350000;
    int Diskon_A, Diskon_B;
    Diskon_A = Sepatu_A - Sepatu_A * 0.13;
    Diskon_B = Sepatu_B - Sepatu_B * 0.21;
    printf("Harga sepatu A adalah %d\n", Sepatu_A);
    printf("Harga sepatu B adalah %d\n", Sepatu_B);
    printf("Sepatu A mendapat diskon 13%% sehingga harganya menjadi %d\n", Diskon_A);
    printf("Sepatu B mendapat diskon 21%% sehingga harganya menjadi %d", Diskon_B);
    return 0;
}