#include <stdio.h>

int main() {
    int n, i, a, b;
    
    printf("Enter number of people: ");
    scanf("%d", &n);

    int M[n][n];
    
    printf("Enter the matrix:\n");
    for (i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &M[i][j]);
        }
    }

    int stack[n];
    int top = -1;

    // Push all people into stack
    for (i = 0; i < n; i++) {
        stack[++top] = i;
    }

    // Eliminate non-celebrities
    while (top > 0) {
        a = stack[top--];
        b = stack[top--];

        if (M[a][b] == 1)
            stack[++top] = b;
        else
            stack[++top] = a;
    }

    int celebrity = stack[top];

    // Verify the candidate
    for (i = 0; i < n; i++) {
        if (i != celebrity) {

            if (M[celebrity][i] == 1 ||
                M[i][celebrity] == 0) {
                
                printf("There is no Celebrity.\n");
                return 0;
            }
        }
    }

    printf("Person %d is the Celebrity.\n", celebrity);

    return 0;
}