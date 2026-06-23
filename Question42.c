#include <stdio.h>

int findMax(int arr[]) {
    int max = arr[0];

    for(int i = 1; i < 5; i++) {
        if(arr[i] > max) {
            max = arr[i];
        }
    }

    return max;
}

int main() {
    int arr[] = {5, 8, 6, 4, 1};

    printf("Maximum = %d", findMax(arr));

    return 0;
}