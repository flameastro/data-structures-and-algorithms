#include <stdio.h>
#include <stdlib.h>

void bubble_sort(int *arr, int n);

int main() {
    int *arr;
    int n;

    printf("n: ");
    scanf("%d", &n);

    arr = malloc(n * sizeof(int));

    for (int i = 0; i < n; i++) {
        printf("%d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    bubble_sort(arr, n);

    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}

void bubble_sort(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int aux = arr[j];
                *(arr + j) = arr[j + 1];
                *(arr + (j + 1)) = aux;
            }
        }
    }
}
