#include <stdio.h>
#include <stdlib.h>

// Node structure
struct Node {
    int data;
    struct Node* prev;
    struct Node* next;
};

// Create node
struct Node* createNode(int data) {
    struct Node* new_node = (struct Node*)malloc(sizeof(struct Node));
    new_node->data = data;
    new_node->prev = NULL;
    new_node->next = NULL;
    return new_node;
}

// Insert at position (1-based)
struct Node* insertAtPosition(struct Node* head, int pos, int data) {
    if (pos < 1) return head;

    struct Node* new_node = createNode(data);

    if (pos == 1) {
        new_node->next = head;
        if (head != NULL)
            head->prev = new_node;
        return new_node;
    }

    struct Node* temp = head;
    for (int i = 1; i < pos - 1 && temp != NULL; i++)
        temp = temp->next;

    if (temp == NULL) return head;

    new_node->next = temp->next;
    new_node->prev = temp;
    if (temp->next != NULL)
        temp->next->prev = new_node;
    temp->next = new_node;

    return head;
}

// Delete at head
struct Node* deleteAtHead(struct Node* head) {
    if (head == NULL) return NULL;

    struct Node* temp = head;
    head = head->next;

    if (head != NULL)
        head->prev = NULL;

    free(temp);
    return head;
}

// Display list
void display(struct Node* head) {
    while (head != NULL) {
        printf("%d ", head->data);
        head = head->next;
    }
    printf("\n");
}

// Driver code
int main() {
    struct Node* head = NULL;

    head = insertAtPosition(head, 1, 10); // 10
    head = insertAtPosition(head, 2, 20); // 10 20
    head = insertAtPosition(head, 2, 15); // 10 15 20

    printf("After insertions: ");
    display(head);

    head = deleteAtHead(head);
    printf("After deleting head: ");
    display(head);

    return 0;
}