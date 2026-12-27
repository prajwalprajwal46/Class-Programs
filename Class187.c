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
    
