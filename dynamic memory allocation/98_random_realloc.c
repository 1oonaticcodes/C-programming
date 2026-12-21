#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    printf("welcome to the world of dynamic randoms\n");

    int *arr = (int*) calloc(10, sizeof(int));
    if (arr == NULL) {
        printf("memory not allocated\n");
        return 1;
    }

    srand(time(NULL));
    for (int i = 0; i < 10; i++) {
        arr[i] = rand() % 100;
    }

    printf("here are your random numbers:\n");
    for (int i = 0; i < 10; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    int *shrinked = (int*) realloc(arr, 5 * sizeof(int));
    if (shrinked == NULL) {
        printf("memory error\n");
        free(arr);
        return 1;
    }
    arr = shrinked;

    printf("after shrinking to 5:\n");
    for (int i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    free(arr);
    arr = NULL;
    return 0;
}
