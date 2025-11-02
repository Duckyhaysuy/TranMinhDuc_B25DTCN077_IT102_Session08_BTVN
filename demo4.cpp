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

  
    printf("Nhap cac phan tu cua mang:\n");
    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    printf("Cac phan tu vua nhap la: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}

