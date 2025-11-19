#include <stdio.h>

int main() {
    int arr[] = {1, 2, 2, 3, 4, 4, 5, 5, 5, 6};
    int n = sizeof(arr) / sizeof(arr[0]);

    int newArr[100];
    int newSize = 0;

    for (int i = 0; i < n; i++) {
        int exists = 0;

        for (int j = 0; j < newSize; j++) {
            if (arr[i] == newArr[j]) {
                exists = 1;
                break;
            }
        }

        if (!exists) {
            newArr[newSize] = arr[i];
            newSize++;
        }
    }

    printf("Mang sau khi loai bo trung lap: ");
    for (int i = 0; i < newSize; i++) {
        printf("%d ", newArr[i]);
    }

    return 0;
}

