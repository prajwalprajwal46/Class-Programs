#include <stdio.h>

int main() {
    int days;
    float fine = 0;
printf("Enter the number of late days: ");
    scanf("%d", &days);

    if (days <= 0) {
        fine = 0;
    }
    
