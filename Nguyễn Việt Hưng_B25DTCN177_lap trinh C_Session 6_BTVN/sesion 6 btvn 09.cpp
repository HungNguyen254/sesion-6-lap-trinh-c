#include <stdio.h>

int main() {
    int hang, cot;
    int arr[100][100];
    int i, j;

    printf("Nhap so hang: ");
    scanf("%d", &hang);
    printf("Nhap so cot: ");
    scanf("%d", &cot);

    if (hang <= 0 || cot <= 0 || hang > 100 || cot > 100) {
        printf("Kich thuoc ma tran khong hop le!");
        return 0;
    }
    for (i = 0; i < hang; i++) {
        for (j = 0; j < cot; j++) {
            printf("Nhap phan tu arr[%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }
    printf("\nMa tran vua nhap la:\n");
    for (i = 0; i < hang; i++) {
        for (j = 0; j < cot; j++) {
            printf("%4d", arr[i][j]);
        }
        printf("\n");
    }
    printf("\nCac phan tu nam tren duong bien la:\n");
    for (i = 0; i < hang; i++) {
        for (j = 0; j < cot; j++) {
            if (i == 0 || i == hang - 1 || j == 0 || j == cot - 1) {
                printf("%d ", arr[i][j]);
            }
        }
    }

    return 0;
}
