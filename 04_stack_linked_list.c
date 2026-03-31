#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *top = NULL;

int is_empty(void) { return top == NULL; }

void push(int value) {
    Node *new_node = (Node *)malloc(sizeof(Node));
    if (new_node == NULL) return;
    new_node->data = value;
    new_node->next = top;
    top = new_node;
}

void pop(void) {
    Node *temp;
    if (is_empty()) return;
    temp = top;
    printf("Popped %d\n", temp->data);
    top = top->next;
    free(temp);
}

void display(void) {
    Node *temp = top;
    if (is_empty()) return;
    printf("Stack elements (top to bottom): ");
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main(void) {
    push(5); push(15); push(25);
    display();
    pop();
    display();
    while (!is_empty()) pop();
    return 0;
}
