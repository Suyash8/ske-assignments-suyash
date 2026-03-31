#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *top = NULL;

int is_empty(void) {
    return top == NULL;
}

void push(int value) {
    Node *new_node = (Node *)malloc(sizeof(Node));
    if (new_node == NULL) {
        printf("Memory allocation failed.\n");
        return;
    }
    new_node->data = value;
    new_node->next = top;
    top = new_node;
    printf("Pushed %d\n", value);
}

void pop(void) {
    Node *temp;
    if (is_empty()) {
        printf("Stack Underflow.\n");
        return;
    }
    temp = top;
    printf("Popped %d\n", temp->data);
    top = top->next;
    free(temp);
}

void display(void) {
    Node *temp = top;
    if (is_empty()) {
        printf("Stack is empty.\n");
        return;
    }
    printf("Stack elements (top to bottom): ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main(void) {
    int choice, value;

    do {
        printf("\n=== Stack Using Linked List ===\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Display\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to push: ");
                scanf("%d", &value);
                push(value);
                break;

            case 2:
                pop();
                break;

            case 3:
                display();
                break;

            case 0:
                printf("Exiting stack linked list program.\n");
                break;

            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 0);

    while (!is_empty()) {
        pop();
    }

    return 0;
}
