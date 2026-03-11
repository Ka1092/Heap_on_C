#ifndef HEAP_H
#define HEAP_H


typedef struct {
    int *arr;
    int size;
    int capacity;
} Heap;

void heap_init(Heap *h, int cap);

static void swap(int *a, int *b);

static void sift_up(int *arr, int pos);

static void sift_down(int *arr, int size, int pos);

void heap_push(Heap *h, int x);

int heap_pop(Heap *h, int *out);

#endif
