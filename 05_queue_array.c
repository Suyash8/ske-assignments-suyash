#include <stdio.h>

#define MAX 100

typedef struct {
    int items[MAX];
    int front;
    int rear;
} Queue;

void init_queue(Queue *q) {
    q->front = -1;
    q->rear = -1;
}

int is_empty(Queue *q) {
    return q->front == -1;
}

int is_full(Queue *q) {
    return q->rear == MAX - 1;
}

void enqueue(Queue *q, int value) {
    if (is_full(q)) {
        printf("Queue Overflow.\n");
        return;
    }
    if (is_empty(q)) {
        q->front = 0;
    }
    q->items[++(q->rear)] = value;
    printf("Enqueued %d\n", value);
}

void dequeue(Queue *q) {
    if (is_empty(q)) {
        printf("Queue Underflow.\n");
        return;
    }
    printf("Dequeued %d\n", q->items[q->front]);
    if (q->front == q->rear) {
        q->front = q->rear = -1;
    } else {
        q->front++;
    }
}

void display(Queue *q) {
    int i;
    if (is_empty(q)) {
        printf("Queue is empty.\n");
        return;
    }
    printf("Queue elements: ");
    for (i = q->front; i <= q->rear; i++) {
        printf("%d ", q->items[i]);
    }
    printf("\n");
}

int main(void) {
    Queue q;
    int choice, value;

    init_queue(&q);

    do {
        printf("\n=== Queue Using Array ===\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to enqueue: ");
                scanf("%d", &value);
                enqueue(&q, value);
                break;

            case 2:
                dequeue(&q);
                break;

            case 3:
                display(&q);
                break;

            case 0:
                printf("Exiting queue array program.\n");
                break;

            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 0);

    return 0;
}
