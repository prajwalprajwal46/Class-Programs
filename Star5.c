#include <stdio.h>

int main() 
{
    float height, weight, bmi;
    printf("Enter the height in meters: ");
    scanf("%f", &height);
    printf("Enter the weight in kg: ");
    scanf("%f", &weight);
    bmi = weight / (height * height);
    printf("The BMI is: %.2f\n", bmi);
    return 0;
}

