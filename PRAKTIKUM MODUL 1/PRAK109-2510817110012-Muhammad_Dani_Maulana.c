#include <stdio.h>

int main(){
    int pasukan_Yu_Zhong, pahlawan, jumlah_musuh;

    pasukan_Yu_Zhong = 958730;
    pahlawan = 5;
    jumlah_musuh = pasukan_Yu_Zhong / pahlawan;
    printf("Jumlah pasukan yang dibawa Yu Zhong = %d\n", pasukan_Yu_Zhong);
    printf("Jumlah pahlawan = %d\n", pahlawan);
    printf("Jumlah pasukan yang harus dikalahkan setiap pahlawan adalah %d pasukan", jumlah_musuh);
    return 0;
}