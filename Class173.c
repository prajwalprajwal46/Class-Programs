#include <stdio.h>
#include <ctype.h>
int main() {
  char fname[60];
    printf("Enter file name: ");
    if (scanf("%59s", fname) != 1) return 0;
    FILE *fp = fopen(fname, "r");
    if (!fp) { printf("Cannot open file\n"); return 1; }
    int ch, chars = 0, words = 0, lines = 0, in_word = 0;
    
