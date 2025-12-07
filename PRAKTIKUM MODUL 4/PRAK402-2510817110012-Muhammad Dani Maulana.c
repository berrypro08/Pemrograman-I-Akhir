#include <stdio.h>

int main(){
    int i, batas;
    printf("Masukkan batas: ");
    scanf("%d", &batas);
    for ( i = 1; i < batas; i++){
        printf("%d ", i);
        i += 1;
    }
    printf("\n");
    for ( i = batas; i > 1; i--){
        printf("%d ", i);
        i -= 1;
    }
    return 0;
}