#include <stdio.h>
#include <stdbool.h>

#define MAX_P 10   // Maximum possible processes
#define MAX_R 10   // Maximum possible resources

// Function to check if system is in safe state
bool isSafe(int processes[], int P, int R, int avail[], int max[][MAX_R], int allot[][MAX_R]) {
    int need[MAX_P][MAX_R];

    // Calculate Need matrix
    for (int i = 0; i < P; i++)
        for (int j = 0; j < R; j++)
            need[i][j] = max[i][j] - allot[i][j];

    bool finish[MAX_P] = {0}; // Finish flag for each process
    int safeSeq[MAX_P];       // Safe sequence
    int work[MAX_R];          // Work array

    // Initialize work as available
    for (int i = 0; i < R; i++)
        work[i] = avail[i];

    int count = 0;
    while (count < P) {
        bool found = false;
        for (int p = 0; p < P; p++) {
            if (!finish[p]) {
                int j;
                for (j = 0; j < R; j++)
                    if (need[p][j] > work[j])
                        break;

                // If all needs are less than or equal to work
                if (j == R) {
                    for (int k = 0; k < R; k++)
                        work[k] += allot[p][k];

                    safeSeq[count++] = p;
                    finish[p] = true;
                    found = true;
                }
            }
        }

        if (!found) {
            printf("\nSystem is NOT in a safe state.\n");
            return false;
        }
    }

    // If system is safe, print safe sequence
    printf("\nSystem is in a SAFE state.\nSafe sequence: ");
    for (int i = 0; i < P; i++)
        printf("P%d ", safeSeq[i]);
    printf("\n");

    return true;
}

int main() {
    int P, R;
    int processes[MAX_P];
    int avail[MAX_R];
    int max[MAX_P][MAX_R];
    int allot[MAX_P][MAX_R];

    // Take input
    printf("Enter number of processes: ");
    scanf("%d", &P);
    printf("Enter number of resources: ");
    scanf("%d", &R);

    for (int i = 0; i < P; i++)
        processes[i] = i;

    printf("\nEnter Allocation Matrix (%d x %d):\n", P, R);
    for (int i = 0; i < P; i++)
        for (int j = 0; j < R; j++)
            scanf("%d", &allot[i][j]);

    printf("\nEnter Maximum Matrix (%d x %d):\n", P, R);
    for (int i = 0; i < P; i++)
        for (int j = 0; j < R; j++)
            scanf("%d", &max[i][j]);

    printf("\nEnter Available Resources (%d values):\n", R);
    for (int i = 0; i < R; i++)
        scanf("%d", &avail[i]);

    // Run Banker’s Algorithm
    isSafe(processes, P, R, avail, max, allot);

    return 0;
}
