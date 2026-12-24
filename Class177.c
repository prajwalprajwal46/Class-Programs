#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int main() {
const char *src = "thala for a reason";
 char *buf = (char *)malloc(strlen(src) + 1);
    if (!buf) return 1;
    strcpy(buf, src);
    printf("%s\n", buf);
    free(buf);
    return 0;
}


