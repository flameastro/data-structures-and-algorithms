#include <stdio.h>

#define QUANTITY 5

int binary_search(int *arr, int target);

int main(void) {
    int arr[QUANTITY] = {1, 5, 8, 10, 21};

    int res = binary_search(arr, 21);
    printf("Index: %d\n", res);

    return 0;
}

int binary_search(int *arr, int target) {
    int high = QUANTITY, low = 0, mid;

    while (high > low) {
        mid = (low + high) / 2;

        if (arr[mid] > target) {
            high = mid;
        } else if (arr[mid] < target) {
            low = mid + 1;
        } else {
            return mid;
        }
    }

    return -1;
}
