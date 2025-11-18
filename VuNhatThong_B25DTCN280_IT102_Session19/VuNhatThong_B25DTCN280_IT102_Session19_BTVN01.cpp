#include <stdio.h>
int findMax(int *arr, int n) {
    int max = *arr;  
    for (int i = 1; i < n; i++) {
        if (*(arr + i) > max) {  
            max = *(arr + i);
        }
    }
    return max;
}
int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int arr[n];
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", arr + i);
    }
    int maxValue = findMax(arr, n);
    printf("\nPhan tu lon nhat trong mang la: %d\n", maxValue);
    return 0;
}

