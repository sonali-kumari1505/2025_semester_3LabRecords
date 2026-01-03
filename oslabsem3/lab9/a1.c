#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

/* Helper: check if vector a <= vector b (component-wise) */
bool leq(int *a, int *b, int m) {
    for (int j = 0; j < m; ++j)
        if (a[j] > b[j]) return false;
    return true;
}

/* Add vector src into dest (dest += src) */
void add_vec(int *dest, int *src, int m) {
    for (int j = 0; j < m; ++j)
        dest[j] += src[j];
}

int main(void) {
    int n, m;
    printf("Enter number of processes (n) and resource types (m): ");
    if (scanf("%d %d", &n, &m) != 2) return 0;

    // Allocate matrices/vectors
    int **Allocation = malloc(n * sizeof(int*));
    int **Max = malloc(n * sizeof(int*));
    int **Need = malloc(n * sizeof(int*));
    for (int i = 0; i < n; ++i) {
        Allocation[i] = malloc(m * sizeof(int));
        Max[i] = malloc(m * sizeof(int));
        Need[i] = malloc(m * sizeof(int));
    }

    int *Available = malloc(m * sizeof(int));

    // Input Allocation matrix
    printf("Enter Allocation matrix (n rows, each with m integers):\n");
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < m; ++j)
            scanf("%d", &Allocation[i][j]);

    // Input Maximum matrix
    printf("Enter Maximum matrix (n rows, each with m integers):\n");
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < m; ++j)
            scanf("%d", &Max[i][j]);

    // Input Available vector
    printf("Enter Available vector (m integers):\n");
    for (int j = 0; j < m; ++j)
        scanf("%d", &Available[j]);

    // Compute Need matrix = Max - Allocation
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < m; ++j)
            Need[i][j] = Max[i][j] - Allocation[i][j];

    // Detection algorithm
    int *Work = malloc(m * sizeof(int));
    for (int j = 0; j < m; ++j)
        Work[j] = Available[j];

    bool *Finish = malloc(n * sizeof(bool));
    for (int i = 0; i < n; ++i) {
        bool allZero = true;
        for (int j = 0; j < m; ++j)
            if (Allocation[i][j] != 0) { allZero = false; break; }
        Finish[i] = allZero ? true : false;
    }

    bool progress = true;
    while (progress) {
        progress = false;
        for (int i = 0; i < n; ++i) {
            if (!Finish[i] && leq(Need[i], Work, m)) {
                // Process i can finish, release its resources
                add_vec(Work, Allocation[i], m);
                Finish[i] = true;
                progress = true;
            }
        }
    }

    // Display Need matrix
    printf("\nComputed Need matrix:\n");
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j)
            printf("%d ", Need[i][j]);
        printf("\n");
    }

    // Collect deadlocked processes
    int deadCount = 0;
    printf("\nDeadlock detection result:\n");
    for (int i = 0; i < n; ++i) {
        if (!Finish[i]) {
            if (deadCount == 0) printf("Deadlocked processes: ");
            printf("P%d ", i);
            deadCount++;
        }
    }

    if (deadCount == 0)
        printf("No deadlock detected. All processes can finish.\n");
    else
        printf("\nNumber of deadlocked processes = %d\n", deadCount);

    // Free memory
    for (int i = 0; i < n; ++i) {
        free(Allocation[i]);
        free(Max[i]);
        free(Need[i]);
    }
    free(Allocation); free(Max); free(Need);
    free(Available); free(Work); free(Finish);

    return 0;
}

// sonali@LAPTOP-CNCOVV08:/mnt/c/Users/LENOVO/OneDrive/Desktop/labsem3/oslabsem3/lab9$ ./a1
// Enter number of processes (n) and resource types (m): 5 3
// Enter Allocation matrix (n rows, each with m integers):
// 0 1 0
// 2 0 0
// 3 0 3
// 2 1 1
// 0 0 2
// Enter Maximum matrix (n rows, each with m integers):
// 7 5 3
// 3 2 2
// 9 0 4
// 4 2 2
// 5 3 3
// Enter Available vector (m integers):
// 2 1 2

// Computed Need matrix:
// 7 4 3
// 1 2 2
// 6 0 1
// 2 1 1
// 5 3 1

// Deadlock detection result:
// Deadlocked processes: P0 P4
// Number of deadlocked processes = 2
// sonali@LAPTOP-CNCOVV08:/mnt/c/Users/LENOVO/OneDrive/Desktop/labsem3/oslabsem3/lab9$