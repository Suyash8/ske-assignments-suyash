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

int is_empty(Queue *q) { return q->front == -1; }

int is_full(Queue *q) { return q->rear == MAX - 1; }

void enqueue(Queue *q, int value) {
    if (is_full(q)) return;
    if (is_empty(q)) q->front = 0;
    q->items[++(q->rear)] = value;
}

void dequeue(Queue *q) {
    if (is_empty(q)) return;
    printf("Dequeued %d\n", q->items[q->front]);
    if (q->front == q->rear) q->front = q->rear = -1;
    else q->front++;
}

void display(Queue *q) {
    int i;
    if (is_empty(q)) return;
    printf("Queue elements: ");
    for (i = q->front; i <= q->rear; i++) printf("%d ", q->items[i]);
    printf("\n");
}

int main(void) {
    Queue q;
    init_queue(&q);
    enqueue(&q, 11); enqueue(&q, 22); enqueue(&q, 33);
    display(&q);
    dequeue(&q);
    display(&q);
    return 0;
}
