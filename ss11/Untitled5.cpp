#include <stdio.h>
#include <string.h>

int main() {
    char arr[][20] = {"apple", "banana", "orange", "grape", "mango"};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    char x[20];
    printf("Nhap chuoi can tim: ");
    scanf("%s", x);

    int found = -1;

    // Linear Search
    for (int i = 0; i < n; i++) {
        if (strcmp(arr[i], x) == 0) {
            found = i;
            break;
        }
    }

    if (found != -1)
        printf("Tim thay '%s' tai vi tri %d\n", x, found);
    else
        printf("Khong tim thay chuoi!\n");

    return 0;
}

