#include <stdio.h>
int main() {
    char src[60], dst[60];
    printf("Enter source and destination filenames: ");
   if (scanf("%59s %59s", src, dst) != 2) return 0;
    FILE *in = fopen(src, "rb");
    if (!in) { printf("Source open failed\n"); return 1; }
    FILE *out = fopen(dst, "wb");
    if (!out) { fclose(in); printf("Destination open failed\n"); return 1; }
    unsigned char buf[1024];
    size_t n;
    while ((n = fread(buf, 1, sizeof(buf), in)) > 0) fwrite(buf, 1, n, out);
    fclose(in);
    fclose(out);
    printf("Copied successfully\n");
    return 0;
}




