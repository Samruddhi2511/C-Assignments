#include<stdio.h>
#include<stdlib.h>

struct element {
    int data;
    int priority;
};

struct PQueue {
    struct element *arr;
    int capacity;
    int size;
};

// Function prototypes
struct PQueue *createqueue();
void enqueue(struct PQueue *pq, int data, int priority);
int dequeue(struct PQueue *pq);
int peek(struct PQueue *pq);
void resize(struct PQueue *pq);
void display(struct PQueue *pq);

int main() {
    struct PQueue *pq = NULL;
    pq = createqueue();

    int choice;
    int data, priority;

    while (1) {
        printf("\nPriority Queue Operations:\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Peek\n");
        printf("4. display\n");
        printf("5.exit");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter data and priority to enqueue: ");
                scanf("%d %d", &data, &priority);
                enqueue(pq, data, priority);
                break;
            case 2:
                printf("Dequeued element: %d\n", dequeue(pq));
                break;
            case 3:
                printf("Peeked element: %d\n", peek(pq));
                break;

            case 4:
                 display(pq);
                 break;

            case 5:
                printf("Exiting...\n");
                exit(0);
            default:
                printf("Invalid choice! Please enter a valid option.\n");
        }
    }

    return 0;
}


// Create a priority queue
struct PQueue *createqueue() {
    struct PQueue *pq = (struct PQueue*)malloc(sizeof(struct PQueue));
    if (pq == NULL) {
        puts("Error in memory allocation");
        exit(EXIT_FAILURE);
    }
    pq->capacity = 5; // Initial capacity
    pq->arr = (struct element*)malloc(pq->capacity * sizeof(struct element));
    if (pq->arr == NULL) {
        puts("Error in memory allocation");
        exit(EXIT_FAILURE);
    }
    pq->size = 0;
    return pq;
}

// Add an element to the priority queue
void enqueue(struct PQueue *pq, int data, int priority) {
    if (pq->size == pq->capacity) {
        resize(pq);
    }
    struct element new_element = {data, priority};
    int i = pq->size;
    pq->size++;

    // Find the correct position for the new element
    while (i > 0 && pq->arr[(i - 1) / 2].priority < new_element.priority) {
        pq->arr[i] = pq->arr[(i - 1) / 2];
        i = (i - 1) / 2;
    }
    pq->arr[i] = new_element;
}

// Remove and return the element with the highest priority
int dequeue(struct PQueue *pq) {
    if (pq->size == 0) {
        puts("Priority queue is empty");
        return -1;
    }
    struct element max_priority = pq->arr[0];
    pq->size--;

    // Move the last element to the root and heapify down
    int i = 0;
    struct element last_element = pq->arr[pq->size];
    int child;
    while (2 * i + 1 < pq->size) {
        child = 2 * i + 1;
        if (child + 1 < pq->size && pq->arr[child].priority < pq->arr[child + 1].priority) {
            child++;
        }
        if (last_element.priority >= pq->arr[child].priority) {
            break;
        }
        pq->arr[i] = pq->arr[child];
        i = child;
    }
    pq->arr[i] = last_element;
    return max_priority.data;
}

// Peek at the element with the highest priority
int peek(struct PQueue *pq) {
    if (pq->size == 0) {
        puts("Priority queue is empty");
        return -1;
    }
    return pq->arr[0].data;
}


void display(struct PQueue *pq) {
    if (pq->size == 0) {
        puts("Priority queue is empty");
        return;
    }
    printf("Priority Queue elements:\n");
    for (int i = 0; i < pq->size; i++) {
        printf("Data: %d, Priority: %d\n", pq->arr[i].data, pq->arr[i].priority);
    }
}
// Resize the priority queue
void resize(struct PQueue *pq) {
    pq->capacity *= 2;
    pq->arr = (struct element*)realloc(pq->arr, pq->capacity * sizeof(struct element));
    if (pq->arr == NULL) {
        puts("Error in memory allocation");
        exit(EXIT_FAILURE);
    }
}


