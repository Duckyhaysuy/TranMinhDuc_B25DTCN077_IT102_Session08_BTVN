#include <stdio.h>

int main() {
    int n, i;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("So phan tu phai lon hon 0!");
        return 0;
    }

    int a[n];

    for (i = 0; i < n; i++) {
        do {
            printf("Nhap a[%d] (so le): ", i);
            scanf("%d", &a[i]);
            if (a[i] % 2 == 0) {
                printf("Gia tri vua nhap khong phai so le, vui long nhap lai!\n");
            }
        } while (a[i] % 2 == 0);
    }

    printf("\nMang cac so le vua nhap: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}

