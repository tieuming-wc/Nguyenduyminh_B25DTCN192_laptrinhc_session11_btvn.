#include <stdio.h>

int main() {
    int arr[] = {1, 3, 5, 7, 9, 11, 15, 20};
    int n = sizeof(arr) / sizeof(arr[0]);
    int x;
    
    printf("Nhap phan tu can tim: ");
    scanf("%d", &x);

    int left = 0, right = n - 1;
    int mid, found = -1;

    while (left <= right) {
        mid = (left + right) / 2;

        if (arr[mid] == x) {
            found = mid;
            break;
        }
        else if (arr[mid] < x) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }

    if (found != -1)
        printf("Tim thay %d tai chi so %d\n", x, found);
    else
        printf("Khong tim thay phan tu!\n");

    return 0;
}

