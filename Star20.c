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

    printf("Enter number of participants: ");
    scanf("%d", &n);

    if (n <= 0 || n > 50) {
        printf("Invalid number of participants.\n");
        return 0;
    }
    for (i = 0; i < n; i++) {
        printf("\nEnter details of Participant %d:\n", i + 1);
        printf("Enter Name: ");
        scanf("%49s", p[i].name);
        printf("Enter Enrollment ID: ");
        scanf("%d", &p[i].id);
        printf("Enter Exam Score: ");
        scanf("%f", &p[i].marks);
        sum = sum + p[i].marks;
    }
    avg = sum / n;

    printf("\nBatch Average Score = %.2f\n", avg);
    printf("\nParticipants Eligible for Distinction:\n");
    printf("Name\t\tEnrollment ID\tScore\n");

    for (i = 0; i < n; i++) {
        if (p[i].marks > avg) {
            printf("%s\t\t%d\t\t%.2f\n", p[i].name, p[i].id, p[i].marks);
        }
    }
    return 0;
}
