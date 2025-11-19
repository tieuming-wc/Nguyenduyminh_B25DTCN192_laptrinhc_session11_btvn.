#include <stdio.h>

int main() {
    int arr[] = {100, 90, 80, 110, 120};
    int n = sizeof(arr) / sizeof(arr[0]);

    int buy = arr[0];
    int minLoss = buy - arr[1];  
    int foundLoss = 0;     

    for (int i = 1; i < n; i++) {
        int diff = buy - arr[i];

        if (diff > 0) { 
            if (!foundLoss || diff < minLoss) {
                minLoss = diff;
                foundLoss = 1;
            }
        }
    }

    if (foundLoss)
        printf("So lo thap nhat la: %d\n", minLoss);
    else
        printf("Khong co lo. Ban co the ban co lai!\n");

    return 0;
}

