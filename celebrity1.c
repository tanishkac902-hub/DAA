#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;

    printf("Enter number of people: ");
    scanf("%d", &n);

    // Create dynamic 2D array
    int **M = (int **)malloc(n * sizeof(int *));

    for (int i = 0; i < n; i++) {
        M[i] = (int *)malloc(n * sizeof(int));
    }

    // Input matrix
    printf("Enter the matrix:\n");

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &M[i][j]);
        }
    }

    // Find candidate
    int candidate = 0;

    for (int i = 1; i < n; i++) {

        if (M[candidate][i] == 1) {
            // Candidate knows i, so candidate cannot be celebrity
            candidate = i;
        }
    }

    // Verify candidate
    for (int i = 0; i < n; i++) {

        if (i != candidate) {

            if (M[candidate][i] == 1 ||
                M[i][candidate] == 0) {

                printf("There is no Celebrity.\n");

                // Free memory
                for (int j = 0; j < n; j++) {
                    free(M[j]);
                }
                free(M);

                return 0;
            }
        }
    }

    printf("Person %d is the Celebrity.\n", candidate);

    // Free memory
    for (int i = 0; i < n; i++) {
        free(M[i]);
    }
    free(M);

    return 0;
}