#include <stdio.h>
#include <stdlib.h>

struct Node {
    int value;
    struct Node *next;
};

void display_nodes(struct Node *head);
void add_node(struct Node *head, int value);
void remove_node(struct Node *head, int value);

int main(void) {
    struct Node *head = calloc((size_t)1, sizeof(struct Node));

    if (head == NULL) {
        exit(1);
    }

    head->value = 0;
    head->next = NULL;
    add_node(head, 7);
    add_node(head, 5);
    add_node(head, 1);

    display_nodes(head);

    free(head);

    return 0;
}

void display_nodes(struct Node *head) {
    struct Node *q = head;
    if (q == NULL) {
        exit(1);
    }

    while (q->next != NULL) {
        q = q->next;
        printf("%d\n", q->value);
    }
}

void add_node(struct Node *head, int value) {
    struct Node *new_node = calloc((size_t)1, sizeof(struct Node));
    if (new_node == NULL) {
        exit(1);
    }

    new_node->next = NULL;
    new_node->value = value;

    int found = 0;
    struct Node *remainder;

    struct Node *q = head;
    while (q->next != NULL) {
        if (q->next->value > new_node->value) {
            remainder = q;
            found = 1;
            break;
        }

        q = q->next;
    }

    if (found == 1) {
        remainder = q->next;
        q->next = new_node;
        new_node->next = remainder;
    } else {
        q->next = new_node;
    }
}

void remove_node(struct Node *head, int value) {
    struct Node *q = head, *next;

    int found = 0;
    while (q->next != NULL) {
        if (q->next->value == value) {
            found = 1;
            break;
        }

        q = q->next;
    }

    if (found == 1) {
        next = q->next;
        q->next = next->next;

        free(next);
    } else {
        printf("Not found\n");
    }
}
