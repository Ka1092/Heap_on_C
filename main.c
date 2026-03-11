#include <stdio.h>
#include <string.h>

#include "heap.h"

int main(void) {
     freopen("input.txt", "r", stdin);
     freopen("output.txt", "w", stdout);

    int N;
    int x;
    char cmd[5];
    Heap heap;

    scanf("%d", &N);
    heap_init(&heap, N);
    for (int i = 0; i < N; i++) {
        scanf("%s", cmd);
        if (strcmp(cmd, "push") == 0) {
            scanf("%d", &x);
            heap_push(&heap, x);
        }
        else if (strcmp(cmd, "pop") == 0) {
            int r = heap_pop(&heap, &x);
            if (r)
                printf("%d\n", x);
            else
                printf("Heap is empty\n");
        }
    }

    return 0;
}