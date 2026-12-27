#include <stdio.h>
#include <stdlib.h>

struct Node {
    int value;
    struct Node *next;
};

void add_node(struct Node *head, int value);
void add_node_at_start(struct Node *head, int value);
void remove_last_node(struct Node *head);
void print_nodes(struct Node *head);
void remove_node_by_value(struct Node *head, int value);
void remove_first_node(struct Node *head);
void search_node(struct Node *head, int value);

int main(void) {
    struct Node *head = calloc((size_t)1, sizeof(struct Node));

    if (head == NULL) {
        exit(1);
    }

    add_node(head, 1);
    add_node(head, 2);
    add_node(head, 3);

    search_node(head, 4);

    print_nodes(head);

    free(head);
    head = NULL;

    return 0;
}

void search_node(struct Node *head, int value) {
    struct Node *q = head;
    if (q == NULL) {
        exit(1);
    }

    int found = 0, i = 0;
    while (q->next != NULL) {
        if (q->value == value) {
            found = 1;
            break;
        }

        q = q->next;
        i++;
    }

    if ((q->value == value) || (found == 1)) {
        printf("Index %d\n", i);
    } else {
        printf("Not found\n");
    }
}

void remove_first_node(struct Node *head) {
    struct Node *removed = head->next;
    head->next = removed->next;

    free(removed);
}

void remove_node_by_value(struct Node *head, int value) {
    struct Node *q = head;

    if (q == NULL) {
        exit(1);
    }

    while (q->next != NULL) {
        if (q->next->value == value) {
            struct Node *removed = q->next;

            q->next = removed->next;

            free(removed);
            break;
        }

        q = q->next;
    }
}

void add_node_at_start(struct Node *head, int value) {
    struct Node *new_node = calloc((size_t)1, sizeof(struct Node));

    if (new_node == NULL) {
        exit(1);
    }

    new_node->value = value;

    new_node->next = head->next;
    head->next = new_node;
}

void add_node(struct Node *head, int value) {
    struct Node *new_node = calloc((size_t)1, sizeof(struct Node));

    if (new_node == NULL) {
        exit(1);
    }

    struct Node *q = head;
    while (q->next != NULL) {
        q = q->next;
    }

    new_node->value = value;
    q->next = new_node;
}

void remove_last_node(struct Node *head) {
    struct Node *q = head;

    if (q == NULL) {
        exit(1);
    }

    while (q->next->next != NULL) {
        q = q->next;
    }

    free(q->next);
    q->next = NULL;
}

void print_nodes(struct Node *head) {
    struct Node *q = head;

    while (q->next != NULL) {
        q = q->next;
        printf("%d\n", q->value);
    }
}
