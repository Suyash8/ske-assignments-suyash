#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *head = NULL;

Node *create_node(int value) {
    Node *new_node = (Node *)malloc(sizeof(Node));
    if (new_node == NULL) return NULL;
    new_node->data = value;
    new_node->next = NULL;
    return new_node;
}

void insert_beginning(int value) {
    Node *new_node = create_node(value);
    if (new_node == NULL) return;
    new_node->next = head;
    head = new_node;
}

void insert_end(int value) {
    Node *new_node = create_node(value);
    Node *temp;

    if (new_node == NULL) return;

    if (head == NULL) head = new_node;
    else {
        temp = head;
        while (temp->next != NULL) temp = temp->next;
        temp->next = new_node;
    }
}

void delete_node(int key) {
    Node *temp = head;
    Node *prev = NULL;

    if (head == NULL) return;

    if (temp != NULL && temp->data == key) {
        head = temp->next;
        free(temp);
        return;
    }

    while (temp != NULL && temp->data != key) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) return;

    prev->next = temp->next;
    free(temp);
}

void display(void) {
    Node *temp = head;
    if (head == NULL) return;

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
    insert_end(10); insert_end(20); insert_end(30);
    display();
    insert_beginning(5);
    display();
    delete_node(20);
    display();
    free_list();
    return 0;
}
