
#include <stdio.h>
#include <stdlib.h>

struct stack {
    int top;
    int size;
    int *arr;
};

int isfull(struct stack *ptr) {
    if (ptr->top == ptr->size - 1) {
        return 1;
    }
    else {
        return 0;
    }
}

int isempty(struct stack *ptr) {
    if (ptr->top == -1) {
        return 1;
    }
    else {
        return 0;
    }
}

void push(struct stack *ptr, int val) {
    if (isfull(ptr)) {
        printf("The stack is full: OVERFLOW\n");
        return;
    }
    else {
        ptr->top++;
        ptr->arr[ptr->top] = val;
    }
    return;
}

int pop(struct stack *ptr) {
    int val = 0;

    if (isempty(ptr)) {
        printf("The stack is empty: STACK UNDERFLOW\n");
        return -1;
    }
    else {
        val = ptr->arr[ptr->top];
        ptr->top--;
    }

    return val;
}

int peek(struct stack *ptr) {
    if (isempty(ptr)) {
        printf("The stack is empty: STACK UNDERFLOW\n");
        return -1;
    }
    else {
        return ptr->arr[ptr->top];
    }
}

void display(struct stack *ptr) {
    if (isempty(ptr)) {
        printf("The stack is empty: STACK UNDERFLOW\n");
        return;
    }
    else {
        for (int i = ptr->top; i >= 0; i--) {
            printf("Data -> %d\n", ptr->arr[i]);
        }
    }
}

int main() {

    struct stack *sp = (struct stack*)malloc(sizeof(struct stack));

    if (sp == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }

   int spacex;
	scanf("%d",&spacex);
	if(spacex<=0)
	{
		printf("invalid index");
		free(sp);
		return 0;
	}
sp->size = spacex;
    sp->top = -1;

    sp->arr = (int*)malloc(sp->size * sizeof(int));

    if (sp->arr == NULL) {
        printf("Memory allocation failed\n");
        free(sp);
        return 1;
    }

    int choice, val;

    do {
        printf("\n--- STACKS USING ARRAYS ---");
        printf("\n1. Push");
        printf("\n2. Pop");
        printf("\n3. Peek");
        printf("\n4. Display");
        printf("\n5. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                printf("Enter value: ");
                scanf("%d", &val);
                push(sp, val);
                break;

            case 2:
                printf("Popped value: %d\n", pop(sp));
                break;

            case 3:
                printf("Value at the top of stack: %d\n", peek(sp));
                break;

            case 4:
                printf("Values in the stack:\n");
                display(sp);
                break;

            case 5:
                printf("Exiting the menu...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 5);

    free(sp->arr);
    free(sp);

    return 0;
}
