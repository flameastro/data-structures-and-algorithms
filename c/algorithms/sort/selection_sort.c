#include <stdio.h>

#define QUANTITY 10

int get_min(int *arr, int start);

int main(void) {
    int arr[QUANTITY] = {7, 1, 4, 3, 2, 0, 9, 8, 5, 6};

    for (int i = 0; i < QUANTITY - 1; i++) {
        int min = get_min(arr, i);

        if (arr[i] > arr[min]) {
            int swap = arr[i];
            arr[i] = arr[min];
            arr[min] = swap;
        }
    }

    for (int i = 0; i < QUANTITY; i++) {
        printf("%d\n", arr[i]);
    }

    return 0;
}

int get_min(int *arr, int start) {
    int min = start;

    for (int j = start; j < QUANTITY; j++) {
        if (arr[j] < arr[min]) {
            min = j;
        }
    }

    return min;
}
