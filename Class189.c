#include <stdio.h>

int main() {
    float income, tax = 0;

    printf("Enter the annual income in Rs.: ");
    scanf("%f", &income);
if (income <= 250000) {
        tax = 0;
    } 
    else if (income <= 500000) {
        tax = (income - 250000) * 0.05;
    } 
    else if (income <= 1000000) {
        tax = (250000 * 0.05) + ((income - 500000) * 0.20);
    } 
    else {
        tax = (250000 * 0.05) + (500000 * 0.20) + ((income - 1000000) * 0.30);
    }
if (tax > 0) {
        tax = tax + (tax * 0.04);
    }

    printf("The total income tax payable is Rs. %.2f\n", tax);

    return 0;
}


    
