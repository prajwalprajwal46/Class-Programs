#include <stdio.h>
void swap(int *x, int *y) {
    int t = *x; *x = *y; *y = t;
}
int partition(int a[], int low, int high) {
    int pivot = a[high], i = low - 1;
    
