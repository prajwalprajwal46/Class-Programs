#include <stdio.h>

int main()
{
    float storage, bill;
    printf("Enter the storage used in GB: ");
    scanf("%f", &storage);

    if (storage < 200) {
        bill = storage * 0.80f;
    } else if (storage < 300) {
        bill = (200 * 0.80f) + ((storage - 200) * 0.90f);
    } else {
        bill = (200 * 0.80f) + (100 * 0.90f) + ((storage - 300) * 1.00f);
    }

    bill = bill + 100.0f;

    if (bill > 400.0f) {
        bill = bill + (bill * 0.15f);
    }

    printf("The total amount payable is = %.2f\n", bill);
    return 0;
}
