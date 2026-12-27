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
    else if (days <= 20) {
        fine = (5 * 1.00) + (5 * 2.00) + ((days - 10) * 5.00);
    }
    else {
        fine = (5 * 1.00) + (5 * 2.00) + (10 * 5.00) + ((days - 20) * 10.00);
    }

    printf("Total fine payable: Rs. %.2f\n", fine);

    return 0;
}
