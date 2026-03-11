#include "heap.h"

#include <stdlib.h>

void heap_init(Heap *h, const int cap) {
    h->arr = malloc(sizeof(int) * (cap + 1));
    h->size = 0;
    h->capacity = cap;
}

static void swap(int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}

static void sift_up(int *arr, int pos) {
    int parent = pos / 2;
    while (pos > 1 && arr[pos] < arr[parent]) {
        swap(&arr[pos], &arr[parent]);
        pos = parent;
        parent /= 2;
    }
}

static void sift_down(int *arr, int size, int pos) {
    int l_child = pos * 2;
    int r_child = pos * 2 + 1;

    while (l_child <= size) {
        int max_child = l_child;

        if (r_child <= size && arr[r_child] < arr[l_child]) {
            max_child = r_child;
        }

        if (arr[max_child] < arr[pos]) {
            swap(&arr[max_child], &arr[pos]);
            pos = max_child;
            l_child = pos * 2;
            r_child = pos * 2 + 1;
        } else {
            break;
        }
    }
}

void heap_push(Heap *h, int x) {
    h->size++;
    h->arr[h->size] = x;
    sift_up(h->arr, h->size);
}

int heap_pop(Heap *h, int *out) {
    if (h->size == 0) {
        return 0;
    }
    *out = h->arr[1];
    h->arr[1] = h->arr[h->size];
    sift_down(h->arr, h->size, 1);
    h->size--;
    return 1;
}
