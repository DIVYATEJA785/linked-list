#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* createNode(int data) {
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
    new_node->data = data;
    new_node->next = NULL;
    return new_node;
}

struct Node* insertAtTail(struct Node* head, int data) {
    struct Node* new_node = createNode(data);
    if (head == NULL) return new_node;

    struct Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = new_node;
    return head;
}

struct Node* deleteAtPosition(struct Node* head, int pos) {
    if (head == NULL || pos < 1) return head;

    if (pos == 1) {
        struct Node* temp = head;
        head = head->next;
        free(temp);
        return head;
    }

    struct Node* curr = head;
    for (int i = 1; i < pos - 1 && curr->next != NULL; i++) {
        curr = curr->next;
    }

    if (curr->next == NULL) return head;

    struct Node* temp = curr->next;
    curr->next = temp->next;
    free(temp);

    return head;
}

void display(struct Node* head) {
    while (head != NULL) {
        printf("%d ", head->data);
        head = head->next;
    }
    printf("\n");
}

int main() {
    struct Node* head = NULL;

    head = insertAtTail(head, 10);
    head = insertAtTail(head, 20);
    head = insertAtTail(head, 30);
    head = insertAtTail(head, 40);

    printf("Original List: ");
    display(head);

    head = deleteAtPosition(head, 2);  // Delete node at position 2
    printf("After deleting at position 2: ");
    display(head);

    return 0;
}