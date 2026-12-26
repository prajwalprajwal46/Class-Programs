#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node *next;
};
int main() {
    struct Node *head = NULL;
    int n, val;
    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n < 0) return 0;
    for (int i = 0; i < n; i++) {
        scanf("%d", &val);
        struct Node *node = (struct Node *)malloc(sizeof(struct Node));
        if (!node) return 1;
        node->data = val;
        node->next = head;
        head = node;
    }
    for (struct Node *cur = head; cur != NULL; cur = cur->next) printf("%d -> ", cur->data);
    printf("NULL\n");
    while (head != NULL) {
        struct Node *tmp = head;
        head = head->next;
        free(tmp);
    }
    return 0;
}
