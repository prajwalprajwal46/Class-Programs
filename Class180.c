#include <stdio.h>
#define MAX 100
int main() {
    int stack[MAX], top = -1, ch, val;
    while (1) {
      printf("\n1.Push 2.Pop 3.Peek 4.Exit: ");
        if (scanf("%d", &ch) != 1 || ch == 4) break;
    if (ch == 1) {
            if (top == MAX - 1) printf("Overflow\n");
            else if (scanf("%d", &val) == 1) stack[++top] = val;
        } 
else if (ch == 2) {
            if (top == -1) printf("Underflow\n");
            else printf("Popped: %d\n", stack[top--]);
        } 
else if (ch == 3) {
            if (top == -1) printf("Empty\n");
            else printf("Top: %d\n", stack[top]);
        }
    }
    return 0;
}


