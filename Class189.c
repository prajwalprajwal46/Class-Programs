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
    
