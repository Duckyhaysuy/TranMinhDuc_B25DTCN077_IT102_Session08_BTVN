#include <stdio.h>

int main() {
    int a[5] = {1, 3, 6, 8, 11}; 
    int i;
    int flag = 0; 

    printf("Cac phan tu chan trong mang la: ");
    for(i = 0; i < 5; i++) {
        if(a[i] % 2 == 0) {
            printf("%d ", a[i]);
            flag = 1;
        }
    }

    if(flag == 0) {
        printf("\nMang khong chua so chan.");
    }

    return 0;
}

