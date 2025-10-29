#include <stdio.h>
#include <math.h>

int laSoNguyenTo(int n) {
    if (n < 2)
        return 0; 
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0)
            return 0; 
    }
    return 1; 
}

int main() {
    int n, i;
    int arr[100];
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("So phan tu khong hop le!");
        return 0;
    }
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    printf("\nCac phan tu la so nguyen to trong mang: ");
    int coSoNguyenTo = 0;
    for (i = 0; i < n; i++) {
        if (laSoNguyenTo(arr[i])) {
            printf("%d ", arr[i]);
            coSoNguyenTo = 1;
        }
    }

    if (!coSoNguyenTo) {
        printf("Mang khong chua so nguyen to.");
    }

    return 0;
}
