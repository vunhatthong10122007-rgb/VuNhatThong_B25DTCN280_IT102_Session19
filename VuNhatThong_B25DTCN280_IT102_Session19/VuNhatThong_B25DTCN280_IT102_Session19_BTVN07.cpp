#include <stdio.h>
#include <stdlib.h>

void nhapMang(int **arr, int *n) {
    printf("Nhap so phan tu: ");
    scanf("%d", n);
    *arr = (int*) malloc((*n) * sizeof(int));
    printf("Nhap tung phan tu:\n");
    for (int i = 0; i < *n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", (*arr + i)) ;
    }
}

void hienThi(int *arr, int n) {
    if (arr == NULL || n == 0) {
        printf("Mang rong!\n");
        return;
    }
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int tinhTong(int *arr, int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += *(arr + i);
    }
    return sum;
}

int timMax(int *arr, int n) {
    int max = *arr;
    for (int i = 1; i < n; i++) {
        if (*(arr + i) > max)
            max = *(arr + i);
    }
    return max;
}

int main() {
    int *arr = NULL;
    int n = 0;
    int choice;
    do {
        printf("\n===== MENU =====\n");
        printf("1. Nhap vao so phan tu va tung phan tu\n");
        printf("2. Hien thi cac phan tu trong mang\n");
        printf("3. Tinh do dai mang\n");
        printf("4. Tinh tong cac phan tu trong mang\n");
        printf("5. Hien thi phan tu lon nhat\n");
        printf("6. Thoat\n");
        printf("Nhap lua chon: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                if (arr != NULL) free(arr); 
                nhapMang(&arr, &n);
                break;
            case 2:
                hienThi(arr, n);
                break;
            case 3:
                printf("Do dai mang: %d\n", n);
                break;
            case 4:
                if (arr == NULL) printf("Mang rong!\n");
                else printf("Tong cac phan tu: %d\n", tinhTong(arr, n));
                break;
            case 5:
                if (arr == NULL) printf("Mang rong!\n");
                else printf("Phan tu lon nhat: %d\n", timMax(arr, n));
                break;
            case 6:
                printf("Thoat...\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (choice != 6);
    free(arr);
    return 0;
}
