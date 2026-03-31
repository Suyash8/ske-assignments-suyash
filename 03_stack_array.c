#include <stdio.h>

#define MAX 100

typedef struct {
    int items[MAX];
    int top;
} Stack;

void init_stack(Stack *s) {
    s->top = -1;
}

int is_full(Stack *s) {
    return s->top == MAX - 1;
}

int is_empty(Stack *s) {
    return s->top == -1;
}

void push(Stack *s, int value) {
    if (is_full(s)) {
        printf("Stack Overflow.\n");
        return;
    }
    s->items[++(s->top)] = value;
    printf("Pushed %d\n", value);
}

void pop(Stack *s) {
    if (is_empty(s)) {
        printf("Stack Underflow.\n");
        return;
    }
    printf("Popped %d\n", s->items[(s->top)--]);
}

void display(Stack *s) {
    int i;
    if (is_empty(s)) {
        printf("Stack is empty.\n");
        return;
    }
    printf("Stack elements (top to bottom): ");
    for (i = s->top; i >= 0; i--) {
        printf("%d ", s->items[i]);
    }
    printf("\n");
}

int main(void) {
    Stack s;
    int choice, value;

    init_stack(&s);

    do {
        printf("\n=== Stack Using Array ===\n");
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
                push(&s, value);
                break;

            case 2:
                pop(&s);
                break;

            case 3:
                display(&s);
                break;

            case 0:
                printf("Exiting stack program.\n");
                break;

            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 0);

    return 0;
}
