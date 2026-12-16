#include <stdio.h>

struct participant {
    char name[50];
    int id;
    float marks;
};
int main() {
    struct participant p[50];
    int n, i;
    float sum = 0.0f, avg;

