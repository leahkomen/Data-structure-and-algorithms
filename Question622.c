#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
typedef struct {
    int *data;
    int front, rear, size, cap;
} MyCircularQueue;
MyCircularQueue* myCircularQueueCreate(int k) {
    MyCircularQueue* obj = malloc(sizeof(MyCircularQueue));
    obj->data = malloc(k * sizeof(int));
    obj->front = obj->rear = -1;
    obj->size = 0;
    obj->cap = k;
    return obj;
}
bool myCircularQueueEnQueue(MyCircularQueue* obj, int value) {
    if (obj->size == obj->cap) return false;
    if (obj->front == -1) obj->front = 0;
    obj->rear = (obj->rear + 1) % obj->cap;
    obj->data[obj->rear] = value;
    obj->size++;
    return true;
}
bool myCircularQueueDeQueue(MyCircularQueue* obj) {
    if (obj->size == 0) return false;
    if (obj->front == obj->rear) obj->front = obj->rear = -1;
    else obj->front = (obj->front + 1) % obj->cap;
    obj->size--;
    return true;
}
int myCircularQueueFront(MyCircularQueue* obj) {
    return obj->size == 0 ? -1 : obj->data[obj->front];
}
int myCircularQueueRear(MyCircularQueue* obj) {
    return obj->size == 0 ? -1 : obj->data[obj->rear];
}
bool myCircularQueueIsEmpty(MyCircularQueue* obj) {
    return obj->size == 0;
}
bool myCircularQueueIsFull(MyCircularQueue* obj) {
    return obj->size == obj->cap;
}
void myCircularQueueFree(MyCircularQueue* obj) {
    free(obj->data);
    free(obj);
}
int main() {
    int k;
    printf("Enter queue size: ");
    scanf("%d", &k);
    
    MyCircularQueue* q = myCircularQueueCreate(k);
    int choice, val;
    
    while(1) {
        printf("\n1.EnQueue 2.DeQueue 3.Front 4.Rear 5.Exit\nChoice: ");
        scanf("%d", &choice);
        
        switch(choice) {
            case 1:
                printf("Enter value: ");
                scanf("%d", &val);
                if(myCircularQueueEnQueue(q, val)) 
                    printf("Added: %d\n", val);
                else 
                    printf("Queue Full!\n");
                break;
            case 2:
                if(myCircularQueueDeQueue(q)) 
                    printf("Dequeued\n");
                else 
                    printf("Queue Empty!\n");
                break;
            case 3:
                printf("Front: %d\n", myCircularQueueFront(q));
                break;
            case 4:
                printf("Rear: %d\n", myCircularQueueRear(q));
                break;
            case 5:
                myCircularQueueFree(q);
                return 0;
            default:
                printf("Invalid choice!\n");
        }
    }
}