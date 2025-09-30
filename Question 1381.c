#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int* data;
    int top;
    int maxSize;
} CustomStack;

CustomStack* customStackCreate(int maxSize) {
    CustomStack* stack = (CustomStack*)malloc(sizeof(CustomStack));
    stack->data = (int*)malloc(maxSize * sizeof(int));
    stack->top = -1;
    stack->maxSize = maxSize;
    return stack;
}

void customStackPush(CustomStack* obj, int x) {
    if (obj->top < obj->maxSize - 1) {
        obj->data[++obj->top] = x;
    }
}

int customStackPop(CustomStack* obj) {
    if (obj->top == -1) return -1;
    return obj->data[obj->top--];
}

void customStackIncrement(CustomStack* obj, int k, int val) {
    int n = (k < obj->top + 1) ? k : obj->top + 1;
    int i;
    for ( i = 0; i < n; i++) {
        obj->data[i] += val;
    }
}

void customStackFree(CustomStack* obj) {
    free(obj->data);
    free(obj);
}

void displayStack(CustomStack* obj) {
    printf("Stack: ");
    int i;
    for ( i = 0; i <= obj->top; i++) {
        printf("%d ", obj->data[i]);
    }
    printf("\n");
}

int main() {
    int maxSize;
    printf("Enter stack max size: ");
    scanf("%d", &maxSize);
    
    CustomStack* stack = customStackCreate(maxSize);
    
    while (1) {
        printf("\n1.Push 2.Pop 3.Increment 4.Show 5.Exit\nChoice: ");
        int choice, x, k, val;
        scanf("%d", &choice);
        
        switch (choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &x);
                customStackPush(stack, x);
                break;
            case 2:
                x = customStackPop(stack);
                printf("Popped: %d\n", x);
                break;
            case 3:
                printf("Enter k and value: ");
                scanf("%d %d", &k, &val);
                customStackIncrement(stack, k, val);
                break;
            case 4:
                displayStack(stack);
                break;
            case 5:
                customStackFree(stack);
                return 0;
            default:
                printf("Invalid choice!\n");
        }
    }
}