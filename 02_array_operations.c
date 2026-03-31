#include <stdio.h>

#define MAX 100

void display_array(int arr[], int n) {
    int i;
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int largest_element(int arr[], int n) {
    int i;
    int max = arr[0];
    for (i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

int insert_element(int arr[], int n, int pos, int value) {
    int i;
    if (n >= MAX || pos < 1 || pos > n + 1) {
        return n;
    }
    for (i = n; i >= pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos - 1] = value;
    return n + 1;
}

int delete_element(int arr[], int n, int pos) {
    int i;
    if (n <= 0 || pos < 1 || pos > n) {
        return n;
    }
    for (i = pos - 1; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    return n - 1;
}

void bubble_sort(int arr[], int n) {
    int i, j, temp;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int linear_search(int arr[], int n, int key) {
    int i;
    for (i = 0; i < n; i++) {
        if (arr[i] == key) {
            return i;
        }
    }
    return -1;
}

int main(void) {
    int arr[MAX], n, i, choice;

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
        int pos, value, key, index;
        printf("\n=== Array Operations ===\n");
        printf("1. Find largest element\n");
        printf("2. Insert element\n");
        printf("3. Delete element\n");
        printf("4. Bubble sort\n");
        printf("5. Linear search\n");
        printf("6. Display array\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Largest element = %d\n", largest_element(arr, n));
                break;

            case 2:
                printf("Enter position (1-based) and value: ");
                scanf("%d %d", &pos, &value);
                {
                    int old_n = n;
                    n = insert_element(arr, n, pos, value);
                    if (n == old_n) {
                        printf("Insertion failed (invalid position or full array).\n");
                    } else {
                        printf("Element inserted.\n");
                    }
                }
                break;

            case 3:
                printf("Enter position (1-based) to delete: ");
                scanf("%d", &pos);
                {
                    int old_n = n;
                    n = delete_element(arr, n, pos);
                    if (n == old_n) {
                        printf("Deletion failed (invalid position).\n");
                    } else {
                        printf("Element deleted.\n");
                    }
                }
                break;

            case 4:
                bubble_sort(arr, n);
                printf("Array sorted using Bubble Sort.\n");
                break;

            case 5:
                printf("Enter element to search: ");
                scanf("%d", &key);
                index = linear_search(arr, n, key);
                if (index == -1) {
                    printf("Element not found.\n");
                } else {
                    printf("Element found at position %d.\n", index + 1);
                }
                break;

            case 6:
                printf("Array: ");
                display_array(arr, n);
                break;

            case 0:
                printf("Exiting array operations.\n");
                break;

            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 0);

    return 0;
}
