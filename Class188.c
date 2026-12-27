#include <stdio.h>

int main() {
    float units, bill = 0;

    printf("Enter the total units consumed: ");
    scanf("%f", &units);
if (units <= 100) {
        bill = units * 1.50;
    } 
    else if (units <= 300) {
        bill = (100 * 1.50) + ((units - 100) * 2.50);
    } 
else {
        bill = (100 * 1.50) + (200 * 2.50) + ((units - 300) * 4.00);
    }


    bill = bill + 50;

    
    if (bill > 500) {
        bill = bill + (bill * 0.10);
    }

    printf("The total electricity bill is Rs. %.2f\n", bill);

    return 0;
}
