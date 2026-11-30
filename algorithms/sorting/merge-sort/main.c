#include "merge_sort.h"

#include <stdio.h>

int main () {
    int list [] = {10, 4, 7, 9, 6, 5, 2, 8, 3, 1, 11};
    int length = sizeof(list) / sizeof(int);

    merge_sort(list, length);

    for (int i = 0; i < length; i++) {
        printf("%d ", list[i]);
    }

    fflush(stdout);
    return 0;
}
