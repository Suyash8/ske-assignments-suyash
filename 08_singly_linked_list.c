#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *head = NULL;

Node *create_node(int value) {
    Node *new_node = (Node *)malloc(sizeof(Node));
    if (new_node == NULL) {
        printf("Memory allocation failed.\n");
        return NULL;
    }
    new_node->data = value;
    new_node->next = NULL;
    return new_node;
}

void create_list(int n) {
    int i, value;
    Node *temp, *new_node;

    for (i = 0; i < n; i++) {
        printf("Enter value for node %d: ", i + 1);
        scanf("%d", &value);

        new_node = create_node(value);
        if (new_node == NULL) {
            return;
        }

        if (head == NULL) {
            head = new_node;
        } else {
            temp = head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = new_node;
        }
    }
}

void insert_beginning(int value) {
    Node *new_node = create_node(value);
    if (new_node == NULL) {
        return;
    }
    new_node->next = head;
    head = new_node;
    printf("Inserted %d at beginning.\n", value);
}

void insert_end(int value) {
    Node *new_node = create_node(value);
    Node *temp;

    if (new_node == NULL) {
        return;
    }

    if (head == NULL) {
        head = new_node;
    } else {
        temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = new_node;
    }
    printf("Inserted %d at end.\n", value);
}

void delete_node(int key) {
    Node *temp = head;
    Node *prev = NULL;

    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    if (temp != NULL && temp->data == key) {
        head = temp->next;
        free(temp);
        printf("Deleted node with value %d.\n", key);
        return;
    }

    while (temp != NULL && temp->data != key) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Value %d not found.\n", key);
        return;
    }

    prev->next = temp->next;
    free(temp);
    printf("Deleted node with value %d.\n", key);
}

void display(void) {
    Node *temp = head;
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }

    printf("Linked list: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

void free_list(void) {
    Node *temp;
    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }
}

int main(void) {
    int choice, n, value;

    printf("Enter number of initial nodes: ");
    scanf("%d", &n);
    if (n > 0) {
        create_list(n);
    }

    do {
        printf("\n=== Singly Linked List ===\n");
        printf("1. Insert at beginning\n");
        printf("2. Insert at end\n");
        printf("3. Delete a node (by value)\n");
        printf("4. Display list\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                insert_beginning(value);
                break;

            case 2:
                printf("Enter value: ");
                scanf("%d", &value);
                insert_end(value);
                break;

            case 3:
                printf("Enter value to delete: ");
                scanf("%d", &value);
                delete_node(value);
                break;

            case 4:
                display();
                break;

            case 0:
                printf("Exiting linked list program.\n");
                break;

            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 0);

    free_list();
    return 0;
}
