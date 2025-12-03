#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct student {
    int roll_number;
    char* name;
    int age;
};

struct node {
    struct student data;
    struct node* next;
};

void createlinkedlist(struct node**, int);
void display(struct node*);
struct node* createnode();

int main() {
    struct node* student = NULL;
    int n;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    createlinkedlist(&student, n);
    display(student);

    return 0;
}

void createlinkedlist(struct node** head, int n) {
    struct node* newnode = NULL;
    struct node* travnode = NULL;

    for (int i = 0; i < n; i++) {
        newnode = createnode();

        if (*head == NULL) {
            *head = newnode;
            travnode = *head;
        } else {
            while (travnode->next != NULL) {
                travnode = travnode->next;
            }
            travnode->next = newnode;
            travnode = travnode->next;
        }
    }
}

struct node* createnode() {
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    if (newnode == NULL) {
        puts("Error in memory allocation");
        exit(EXIT_FAILURE);
    }

    newnode->data.roll_number = 10;
    newnode->data.name = strdup("sam"); // Allocate and copy string
    newnode->data.age = 10;
    newnode->next = NULL;

    return newnode;
}

void display(struct node* head) {
    while (head != NULL) {
        printf("Roll Number: %d\n", head->data.roll_number);
        printf("Name: %s\n", head->data.name);
        printf("Age: %d\n", head->data.age);
        printf("\n");

        head = head->next;
    }
}
