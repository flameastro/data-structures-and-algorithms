#include <stdio.h>

struct Node {
    int value;
    struct Node *next;
};

void print_nodes(struct Node *head);

int main(void) {
    struct Node node1, node2, node3, node4, node5;

    node5.value = 5;
    node5.next = NULL;

    node4.value = 4;
    node4.next = &node5;

    node3.value = 3;
    node3.next = &node4;

    node2.value = 2;
    node2.next = &node3;

    node1.value = 1;
    node1.next = &node2;

    print_nodes(&node1);

    return 0;
}

void print_nodes(struct Node *head) {
    int max = 5;
    int *addresses[max];

    int i = 0;
    struct Node *q = head;
    while (q->next != NULL) {
        if (i <= max) {
            addresses[i] = &q->value;
        } else {
            if (&q->value == addresses[i]) {
                printf("It's a cycle!\n");
                break;
            }
        }

        i++;
        q = q->next;
    }
}
