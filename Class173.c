#include <stdio.h>
#include <ctype.h>
int main() {
  char fname[60];
    printf("Enter file name: ");
    if (scanf("%59s", fname) != 1) return 0;
    
