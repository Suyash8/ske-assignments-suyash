#include <stdio.h>

#define MAX 100

void swap(int *a, int *b) { int t = *a; *a = *b; *b = t; }

void max_heapify(int arr[], int n, int i) {
    int l = 2*i+1, r = 2*i+2, largest = i;
    if (l < n && arr[l] > arr[largest]) largest = l;
    if (r < n && arr[r] > arr[largest]) largest = r;
    if (largest != i) { swap(&arr[i], &arr[largest]); max_heapify(arr, n, largest); }
}

void min_heapify(int arr[], int n, int i) {
    int l = 2*i+1, r = 2*i+2, smallest = i;
    if (l < n && arr[l] < arr[smallest]) smallest = l;
    if (r < n && arr[r] < arr[smallest]) smallest = r;
    if (smallest != i) { swap(&arr[i], &arr[smallest]); min_heapify(arr, n, smallest); }
}

void build_max_heap(int arr[], int n) { for (int i = n/2-1; i >= 0; i--) max_heapify(arr, n, i); }

void build_min_heap(int arr[], int n) { for (int i = n/2-1; i >= 0; i--) min_heapify(arr, n, i); }

void heap_sort(int arr[], int n) {
    build_max_heap(arr, n);
    for (int i = n-1; i > 0; i--) { swap(&arr[0], &arr[i]); max_heapify(arr, i, 0); }
}

void display(int arr[], int n) { for (int i = 0; i < n; i++) printf("%d ", arr[i]); printf("\n"); }

int main(void) {
    int src[] = {40, 10, 30, 50, 60, 15, 25}, n = 7;
    int a[7], b[7], c[7];
    for (int i = 0; i < n; i++) a[i] = b[i] = c[i] = src[i];
    build_max_heap(a, n);
    build_min_heap(b, n);
    heap_sort(c, n);
    printf("Original: "); display(src, n);
    printf("Max heap: "); display(a, n);
    printf("Min heap: "); display(b, n);
    printf("Heap sort: "); display(c, n);
    return 0;
}
