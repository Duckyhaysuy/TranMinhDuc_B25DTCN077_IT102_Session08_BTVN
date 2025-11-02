#include <stdio.h>
#include <math.h>

int main() {
    int n, i, j, isPrime;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("So phan tu phai lon hon 0!");
        return 0;
    }

    int a[n];

    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    printf("\nCac phan tu la so nguyen to trong mang: ");
    for (i = 0; i < n; i++) {
        if (a[i] < 2) continue;

        isPrime = 1; 

        for (j = 2; j <= sqrt(a[i]); j++) {
            if (a[i] % j == 0) {
                isPrime = 0;
                break;
            }
        }

        if (isPrime == 1)
            printf("%d ", a[i]);
    }

    return 0;
}

