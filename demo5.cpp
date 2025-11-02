#include <stdio.h>

int main() {
    int a[5]; 
    int i, max, min;

    printf("Nhap 5 so nguyen:\n");
    for(i = 0; i < 5; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    max = a[0];
    min = a[0];

    for(i = 1; i < 5; i++) {
        if(a[i] > max)
            max = a[i];
        if(a[i] < min)
            min = a[i];
    }
    printf("\nPhan tu lon nhat trong mang la: %d", max);
    printf("\nPhan tu nho nhat trong mang la: %d", min);

    return 0;
}

