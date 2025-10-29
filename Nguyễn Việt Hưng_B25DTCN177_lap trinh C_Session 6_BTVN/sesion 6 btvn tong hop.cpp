#include <stdio.h>

#define MAX 100

// ====== Các hàm ch?c nãng ======
void hienThi(int arr[], int n) {
    if (n == 0) {
        printf("Mang dang rong!\n");
        return;
    }
    printf("Mang hien tai: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void themPhanTu(int arr[], int *n) {
    if (*n >= MAX) {
        printf("Mang da day, khong the them phan tu moi!\n");
        return;
    }

    int x, pos;
    printf("Nhap gia tri can them: ");
    scanf("%d", &x);
    printf("Nhap vi tri can them (0 -> %d): ", *n);
    scanf("%d", &pos);

    if (pos < 0 || pos > *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    for (int i = *n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }

    arr[pos] = x;
    (*n)++;

    printf("Da them %d vao vi tri %d.\n", x, pos);
}

void xoaPhanTu(int arr[], int *n) {
    if (*n == 0) {
        printf("Mang rong, khong co gi de xoa!\n");
        return;
    }

    int pos;
    printf("Nhap vi tri can xoa (0 -> %d): ", *n - 1);
    scanf("%d", &pos);

    if (pos < 0 || pos >= *n) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    for (int i = pos; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }

    (*n)--;
    printf("Da xoa phan tu tai vi tri %d.\n", pos);
}

void capNhatPhanTu(int arr[], int n) {
    if (n == 0) {
        printf("Mang rong!\n");
        return;
    }

    int pos, x;
    printf("Nhap vi tri can cap nhat (0 -> %d): ", n - 1);
    scanf("%d", &pos);

    if (pos < 0 || pos >= n) {
        printf("Vi tri khong hop le!\n");
        return;
    }

    printf("Nhap gia tri moi: ");
    scanf("%d", &x);
    arr[pos] = x;

    printf("Da cap nhat vi tri %d thanh %d.\n", pos, x);
}

void timKiemPhanTu(int arr[], int n) {
    if (n == 0) {
        printf("Mang rong!\n");
        return;
    }

    int x, found = 0;
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);

    printf("Cac vi tri co gia tri %d: ", x);
    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            printf("%d ", i);
            found = 1;
        }
    }

    if (!found)
        printf("Khong tim thay phan tu nao co gia tri %d.", x);

    printf("\n");
}

void sapXepBubble(int arr[], int n) {
    if (n == 0) {
        printf("Mang rong!\n");
        return;
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    printf("Mang da duoc sap xep tang dan.\n");
}
int main() {
    int arr[MAX];
    int n = 0;
    int choice;

    do {
        printf("\n——————————————— Quan ly danh sach so nguyen ———————————————\n");
        printf("1. Them phan tu vao vi tri bat ky\n");
        printf("2. Xoa phan tu o vi tri bat ky\n");
        printf("3. Cap nhat gia tri tai vi tri bat ky\n");
        printf("4. Tim kiem phan tu trong mang\n");
        printf("5. Hien thi mang\n");
        printf("6. Sap xep mang (Bubble Sort)\n");
        printf("0. Thoat chuong trinh\n");
        printf("----------------------------------------------------------------\n");
        printf("Nhap lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                themPhanTu(arr, &n);
                break;
            case 2:
                xoaPhanTu(arr, &n);
                break;
            case 3:
                capNhatPhanTu(arr, n);
                break;
            case 4:
                timKiemPhanTu(arr, n);
                break;
            case 5:
                hienThi(arr, n);
                break;
            case 6:
                sapXepBubble(arr, n);
                break;
            case 0:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le, vui long thu lai!\n");
        }

    } while (choice != 0);

    return 0;
}
