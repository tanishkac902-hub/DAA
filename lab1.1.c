//1. Write a C program to find the second-largest distinct element in an array without sorting it.
#include <stdio.h>
#include <limits.h>

int main() {
    int n, i, x;
    int largest = INT_MIN, second = INT_MIN;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);

        if (a[i] > largest) {
            second = largest;
            largest = a[i];
        } else if (a[i] > second && a[i] < largest) {
            second = a[i];
        }
    }

    if (second == INT_MIN)
        printf("No second-largest distinct element exists.\n");
    else
        printf("Second-largest distinct element = %d\n", second);

    return 0;
}