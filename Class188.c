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
