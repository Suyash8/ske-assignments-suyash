#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *front = NULL;
Node *rear = NULL;

int is_empty(void) { return front == NULL; }

void enqueue(int value) {
    Node *new_node = (Node *)malloc(sizeof(Node));
    if (new_node == NULL) return;

    new_node->data = value;
    new_node->next = NULL;

    if (rear == NULL) front = rear = new_node;
    else rear->next = new_node, rear = new_node;
}

void dequeue(void) {
    Node *temp;
    if (is_empty()) return;

    temp = front;
    printf("Dequeued %d\n", temp->data);
    front = front->next;

    if (front == NULL) rear = NULL;

    free(temp);
}

void display(void) {
    Node *temp = front;
    if (is_empty()) return;

    printf("Queue elements: ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main(void) {
    enqueue(100); enqueue(200); enqueue(300);
    display();
    dequeue();
    display();
    while (!is_empty()) dequeue();
    return 0;
}
