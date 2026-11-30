#include <stdio.h>
#include "insertion_sort.h"

int main() {
    int list [] = {10, 4, 7, 9, 6, 5, 2, 8, 3, 1};
    int length = sizeof(list) / sizeof(int);

    insertion_sort(list, length);

    for (int i = 0; i < length; i++) {
        printf("%d ", list[i]);
    }

    fflush(stdout);
    return 0;
}