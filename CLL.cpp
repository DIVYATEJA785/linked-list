/*#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* createNode(int data) {
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
    new_node->data = data;
    new_node->next = new_node;
    return new_node;
}

struct Node* insertAtHead(struct Node* head, int data) {
    struct Node* new_node = createNode(data);

    if (head == NULL)
        return new_node;

    struct Node* temp = head;
    while (temp->next != head)
        temp = temp->next;

    new_node->next = head;
    temp->next = new_node;

    return new_node;
}

struct Node* deleteAtTail(struct Node* head) {
    if (head == NULL)
        return NULL;

    if (head->next == head) {
        free(head);
        return NULL;
    }

    struct Node* temp = head;
    while (temp->next->next != head)
        temp = temp->next;

    struct Node* last = temp->next;
    temp->next = head;
    free(last);

    return head;
}

void display(struct Node* head) {
    if (head == NULL)
        return;

    struct Node* temp = head;
    do {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != head);

    printf("\n");
}

int main() {
    struct Node* head = NULL;

    head = insertAtHead(head, 30);
    head = insertAtHead(head, 20);
    head = insertAtHead(head, 10);  // List: 10 20 30

    printf("Circular Linked List: ");
    display(head);

    head = deleteAtTail(head);     // Deletes 30
    printf("After deleting tail: ");
    display(head);

    return 0;
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct student {
    char name[10];
    int s1, s2, s3, s4, s5;
};
int main(int argc, char *argv[]) {
    struct student s;
    int total;
    strcpy(s.name, argv[1]);
    s.s1 = atoi(argv[2]);
    s.s2 = atoi(argv[3]);
    s.s3 = atoi(argv[4]);
    s.s4 = atoi(argv[5]);
    s.s5 = atoi(argv[6]);
    total = s.s1 + s.s2 + s.s3 + s.s4 + s.s5;
    printf("name\ts1\ts2\ts3\ts4\ts5\ttotal\n");
    printf("%s\t%d\t%d\t%d\t%d\t%d\t%d\n", s.name, s.s1, s.s2, s.s3, s.s4, s.s5, total);
    return 0;
}*/ 
#include <stdio.h>
#include <stdlib.h>
#define SUBJECT_COUNT 3 
struct Student {
 char name[50];
 int marks[SUBJECT_COUNT];
 int total;
};
int main(int argc, char *argv[]) {
 if (argc != SUBJECT_COUNT + 2) {
 printf("Usage: %s <Name> <mark1> <mark2> <mark3>\n", argv[0]);
 return 1;
 }
 struct Student s;
 snprintf(s.name, sizeof(s.name), "%s", argv[1]);
 s.total = 0;
 for (int i = 0; i < SUBJECT_COUNT; i++) {
 s.marks[i] = atoi(argv[i + 2]); 
 s.total += s.marks[i];
 }
 printf("Student Name: %s\n", s.name);
 for (int i = 0; i < SUBJECT_COUNT; i++) {
 printf("Mark %d: %d\n", i + 1, s.marks[i]);
 }
 printf("Total Marks: %d\n", s.total);
 return 0;
}






























