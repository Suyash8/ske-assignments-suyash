#include <stdio.h>

#define MAX 5

typedef struct {
    int items[MAX];
    int front;
    int rear;
} CircularQueue;

void init_queue(CircularQueue *q) {
    q->front = -1;
    q->rear = -1;
}

int is_empty(CircularQueue *q) { return q->front == -1; }

int is_full(CircularQueue *q) { return ((q->rear + 1) % MAX) == q->front; }

void enqueue(CircularQueue *q, int value) {
    if (is_full(q)) return;
    if (is_empty(q)) {
        q->front = 0;
        q->rear = 0;
    } else {
        q->rear = (q->rear + 1) % MAX;
    }
    q->items[q->rear] = value;
}

void dequeue(CircularQueue *q) {
    if (is_empty(q)) return;
    printf("Dequeued %d\n", q->items[q->front]);
    if (q->front == q->rear) q->front = q->rear = -1;
    else q->front = (q->front + 1) % MAX;
}

void display(CircularQueue *q) {
    int i;
    if (is_empty(q)) return;

    printf("Circular Queue elements: ");
    i = q->front;
    while (1) {
        printf("%d ", q->items[i]);
        if (i == q->rear) break;
        i = (i + 1) % MAX;
    }
    printf("\n");
}

int main(void) {
    CircularQueue q;
    init_queue(&q);
    enqueue(&q, 1); enqueue(&q, 2); enqueue(&q, 3); enqueue(&q, 4);
    display(&q);
    dequeue(&q); dequeue(&q);
    enqueue(&q, 5); enqueue(&q, 6);
    display(&q);
    return 0;
}
