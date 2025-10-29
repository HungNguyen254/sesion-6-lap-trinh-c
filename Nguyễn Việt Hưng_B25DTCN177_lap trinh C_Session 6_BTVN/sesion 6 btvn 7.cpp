#include <stdio.h>

int main() {
    int n, i;
    int arr[100];

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    if(n <= 0 || n > 100) {
        printf("So phan tu khong hop le!\n");
        return 0;
    }
    for(i = 0; i < n; i++) {
        do {
            printf("Nhap phan tu thu %d (so le): ", i + 1);
            scanf("%d", &arr[i]);

            if(arr[i] % 2 == 0) {
                printf("Gia tri vua nhap khong phai so le, vui long nhap lai!\n");
            }

        } while(arr[i] % 2 == 0);
    }
    printf("\nMang cac so le vua nhap la: ");
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}

