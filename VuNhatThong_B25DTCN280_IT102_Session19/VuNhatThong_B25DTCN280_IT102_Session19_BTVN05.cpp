#include <stdio.h>

int countValue(int *arr, int n, int x) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (*(arr + i) == x) {  
            count++;
        }
    }
    return count;
}

int main() {
    int n, x;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int arr[n];
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", arr + i);
    }
    printf("Nhap gia tri x can dem: ");
    scanf("%d", &x);
    int result = countValue(arr, n, x);
    printf("\nGia tri %d xuat hien %d lan trong mang.\n", x, result);
    return 0;
}

