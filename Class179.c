#include <stdio.h>
int main() {
    char src[60], dst[60];
    printf("Enter source and destination filenames: ");
   if (scanf("%59s %59s", src, dst) != 2) return 0;
    FILE *in = fopen(src, "rb");
    
