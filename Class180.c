#include <stdio.h>
#define MAX 100
int main() {
    int stack[MAX], top = -1, ch, val;
    while (1) {
      printf("\n1.Push 2.Pop 3.Peek 4.Exit: ");
        if (scanf("%d", &ch) != 1 || ch == 4) break;
        
