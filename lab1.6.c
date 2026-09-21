//6. Write a C program to find all pairs of elements in an array whose sum is equal to a given target
//value. Each pair should be displayed only once.
#include <stdio.h>

int main() {
    int n, target, i, j, found = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int a[n];

    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter target sum: ");
    scanf("%d", &target);

    printf("Pairs with sum %d: ", target);

    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (a[i] + a[j] == target) {
                printf("(%d, %d) ", a[i], a[j]);
                found = 1;
            }
        }
    }

    if (!found)
        printf("No pairs found.");

    printf("\n");

    return 0;
}