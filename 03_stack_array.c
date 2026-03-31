#include <stdio.h>

#define MAX 100

typedef struct {
    int items[MAX];
    int top;
} Stack;

void init_stack(Stack *s) { s->top = -1; }

int is_full(Stack *s) { return s->top == MAX - 1; }

int is_empty(Stack *s) { return s->top == -1; }

void push(Stack *s, int value) {
    if (is_full(s)) return;
    s->items[++(s->top)] = value;
}

void pop(Stack *s) {
    if (is_empty(s)) return;
    printf("Popped %d\n", s->items[(s->top)--]);
}

void display(Stack *s) {
    int i;
    if (is_empty(s)) return;
    printf("Stack elements (top to bottom): ");
    for (i = s->top; i >= 0; i--) printf("%d ", s->items[i]);
    printf("\n");
}

int main(void) {
    Stack s;
    init_stack(&s);
    push(&s, 10); push(&s, 20); push(&s, 30);
    display(&s);
    pop(&s);
    display(&s);
    return 0;
}
