#include <stdio.h>

int main() {
    int arr[] = {5, 9, 1, 9, 3, 7};
    int n = sizeof(arr) / sizeof(arr[0]);

    if (n < 2) {
        printf("Loi: Mang co it hon 2 phan tu!\n");
        return 0;
    }

    int max1 = -1000000, max2 = -1000000;

    // Tìm max1 và max2
    for (int i = 0; i < n; i++) {
        if (arr[i] > max1) {
            max2 = max1;
            max1 = arr[i];
        } else if (arr[i] > max2 && arr[i] < max1) {
            max2 = arr[i];
        }
    }

    if (max2 == -1000000) {
        printf("Khong ton tai phan tu lon thu hai!\n");
        return 0;
    }

    printf("Phan tu lon nhat: %d\n", max1);
    printf("Phan tu lon thu hai: %d\n", max2);

    return 0;
}

