#include <stdio.h>

void invert_arr(int arr[], int length);

int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int length = 5;

    invert_arr(arr, length);

    for (int i = 0; i < length; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}

void invert_arr(int arr[], int length) {
    int mid = (int)(length / 2);
    int limit = length - 1;

    for (int i = 0; i < mid; i++) {
        int aux = arr[limit - i];
        arr[limit - i] = arr[i];
        arr[i] = aux;
    }
}
