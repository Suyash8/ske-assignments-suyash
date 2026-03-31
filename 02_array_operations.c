#include <stdio.h>

#define MAX 100

void display_array(int arr[], int n) {
    int i;
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
}

int largest_element(int arr[], int n) {
    int i, max = arr[0];
    for (i = 1; i < n; i++) if (arr[i] > max) max = arr[i];
    return max;
}

int insert_element(int arr[], int n, int pos, int value) {
    int i;
    if (n >= MAX || pos < 1 || pos > n + 1) return n;
    for (i = n; i >= pos; i--) arr[i] = arr[i - 1];
    arr[pos - 1] = value;
    return n + 1;
}

int delete_element(int arr[], int n, int pos) {
    int i;
    if (n <= 0 || pos < 1 || pos > n) return n;
    for (i = pos - 1; i < n - 1; i++) arr[i] = arr[i + 1];
    return n - 1;
}

void bubble_sort(int arr[], int n) {
    int i, j, temp;
    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - i - 1; j++)
            if (arr[j] > arr[j + 1]) temp = arr[j], arr[j] = arr[j + 1], arr[j + 1] = temp;
}

int linear_search(int arr[], int n, int key) {
    int i;
    for (i = 0; i < n; i++) if (arr[i] == key) return i;
    return -1;
}

int main(void) {
    int arr[MAX] = {7, 2, 9, 4, 1}, n = 5, idx;
    printf("Array: "); display_array(arr, n);
    printf("Largest = %d\n", largest_element(arr, n));
    n = insert_element(arr, n, 3, 8);
    printf("After insert 8 at pos 3: "); display_array(arr, n);
    n = delete_element(arr, n, 2);
    printf("After delete pos 2: "); display_array(arr, n);
    bubble_sort(arr, n);
    printf("After bubble sort: "); display_array(arr, n);
    idx = linear_search(arr, n, 8);
    printf("Search 8: %s\n", idx == -1 ? "not found" : "found");
    return 0;
}
