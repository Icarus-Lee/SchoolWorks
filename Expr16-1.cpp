#include <stdio.h>
#define len(arr) (sizeof(arr) / sizeof(arr[0]))

int count_greater(int* arr, int len, int threshold) {
    int count = 0;
    for (int* i = arr; i != arr + len; ++i) {
        if (*i > threshold) ++count;
    }
    return count;
}

int main() {
    int arr[]     = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int threshold = 4;
    printf("Strictly Greater: %d", count_greater(arr, len(arr), threshold));
    return 0;
}