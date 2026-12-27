#include <stdio.h>

int main() {
    int days;
    float fine = 0;
printf("Enter the number of late days: ");
    scanf("%d", &days);

    if (days <= 0) {
        fine = 0;
    }
    else if (days <= 5) {
        fine = days * 1.00;
    }
    else if (days <= 10) {
        fine = (5 * 1.00) + ((days - 5) * 2.00);
    }
    
