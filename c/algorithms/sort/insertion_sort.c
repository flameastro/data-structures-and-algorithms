#include <stdio.h>

int main(void) {
    int arr[] = {6, 1, 7, 4, 2};
    int length = sizeof(arr) / sizeof(arr[0]);

    for (int i = 0; i < length - 1; i++) {
        for (int j = i + 1; j > 0; j--) {
            if (arr[j - 1] > arr[j]) {
                int temp = arr[j];
                arr[j] = arr[j - 1];
                arr[j - 1] = temp;
            }
        }
    }

    for (int i = 0; i < length; i++) {
        printf("%d\n", arr[i]);
    }
    return 0;
}
