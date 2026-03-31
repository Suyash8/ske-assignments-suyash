#include <stdio.h>

#define MAX 100

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void max_heapify(int arr[], int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] > arr[largest]) {
        largest = left;
    }
    if (right < n && arr[right] > arr[largest]) {
        largest = right;
    }

    if (largest != i) {
        swap(&arr[i], &arr[largest]);
        max_heapify(arr, n, largest);
    }
}

void build_max_heap(int arr[], int n) {
    int i;
    for (i = n / 2 - 1; i >= 0; i--) {
        max_heapify(arr, n, i);
    }
}

void min_heapify(int arr[], int n, int i) {
    int smallest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] < arr[smallest]) {
        smallest = left;
    }
    if (right < n && arr[right] < arr[smallest]) {
        smallest = right;
    }

    if (smallest != i) {
        swap(&arr[i], &arr[smallest]);
        min_heapify(arr, n, smallest);
    }
}

void build_min_heap(int arr[], int n) {
    int i;
    for (i = n / 2 - 1; i >= 0; i--) {
        min_heapify(arr, n, i);
    }
}

void heap_sort(int arr[], int n) {
    int i;
    build_max_heap(arr, n);
    for (i = n - 1; i > 0; i--) {
        swap(&arr[0], &arr[i]);
        max_heapify(arr, i, 0);
    }
}

void display_array(int arr[], int n) {
    int i;
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main(void) {
    int arr[MAX], temp[MAX], n, i, choice;

    printf("Enter number of elements (max %d): ", MAX);
    scanf("%d", &n);

    if (n <= 0 || n > MAX) {
        printf("Invalid size.\n");
        return 0;
    }

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    do {
        for (i = 0; i < n; i++) {
            temp[i] = arr[i];
        }

        printf("\n=== Heap Programs ===\n");
        printf("1. Build Max Heap\n");
        printf("2. Build Min Heap\n");
        printf("3. Heap Sort\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                build_max_heap(temp, n);
                printf("Max Heap array representation: ");
                display_array(temp, n);
                break;

            case 2:
                build_min_heap(temp, n);
                printf("Min Heap array representation: ");
                display_array(temp, n);
                break;

            case 3:
                heap_sort(temp, n);
                printf("Array after Heap Sort (ascending): ");
                display_array(temp, n);
                break;

            case 0:
                printf("Exiting heap program.\n");
                break;

            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 0);

    return 0;
}
