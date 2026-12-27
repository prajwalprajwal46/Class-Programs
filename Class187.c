#include <stdio.h>

int main() {
    float storage, bill = 0;

    printf("Enter the storage in GB: ");
    scanf("%f", &storage);

    if (storage <= 200) {
        bill = storage * 0.80;
    } 
    else if (storage <= 300) {
        bill = (200 * 0.80) + ((storage - 200) * 0.90);
    } 
    
else {
        bill = (200 * 0.80) + (100 * 0.90) + ((storage - 300) * 1.00);
    }

  
    bill = bill + 100;

  
    if (bill > 400) {
        bill = bill + (bill * 0.15);
    }

    printf("The total amount payable is %.2f\n", bill);

    return 0;
}

