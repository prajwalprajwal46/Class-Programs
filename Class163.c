#include <stdio.h>
struct Student {
    char name[40];
    int roll;
    float marks;
};
int main() {
    int n, top = 0;
    struct Student s[50];
    printf("Enter number of students (1..50): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 50) return 0;
    for (int i = 0; i < n; i++) {
        scanf("%39s %d %f", s[i].name, &s[i].roll, &s[i].marks);
        if (s[i].marks > s[top].marks) top = i;
    }
    printf("Topper: %s (Roll %d) - %.2f\n", s[top].name, s[top].roll, s[top].marks);
    return 0;
}
