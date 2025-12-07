#include <stdio.h>

int main(){
    int i, kelipatan;
    char pengganti[2];
    printf("Masukkan Kelipatan dan Pengganti: ");
    scanf("%d %s", &kelipatan,&pengganti);
    for(i = 1; i <= 50; i++){
        if(i % kelipatan == 0){
            printf("%s ",pengganti);
        }
        else{
        printf("%d ", i);
        }
    }
    return 0;
}