/*
* algorithm: merge sort
* runtime complexity: O(n log n)
* space complexity: O(n)
*/
#include "merge_sort.h"

#include <stdlib.h>

void merge(int *left_list, int left_size, int *right_list, int right_size, int *list);

void merge_sort (int *list, int length) {
    if (length <= 1) return; // base case

    int middle = length / 2;

    int left_size = middle;
    int right_size = length - middle;

    int *left_list = malloc(left_size * sizeof(int));
    int *right_list = malloc(right_size * sizeof(int));

    int i=0; // left array index
    int j=0; // right array index

    for (;i<length;i++) {
        if (i<middle) {
            left_list[i] = list[i];
        }
        else {
            right_list[j] = list[i];
            j++;
        }
    }

    merge_sort(left_list, middle);
    merge_sort(right_list, (length - middle));
    merge(left_list, left_size, right_list, right_size, list);
}

void merge(int *left_list, int left_size, int *right_list, int right_size, int *list) {
    int i = 0;
    int l = 0;
    int r = 0;

    while (l < left_size && r < right_size) {
        if (left_list[l] <= right_list[r]) {
            list[i] = left_list[l];
            i++;
            l++;
        } else {
            list[i] = right_list[r];
            i++;
            r++;
        }
    }

    while (l < left_size) {
        list[i] = left_list[l];
        i++;
        l++;
    }

    while (r < right_size) {
        list[i] = right_list[r];
        i++;
        r++;
    }
}