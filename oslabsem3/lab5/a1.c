#include <stdio.h>

struct Process {
    int pid;        // Process ID
    int at;         // Arrival Time
    int bt;         // Burst Time
    int pr;         // Priority
    int ct;         // Completion Time
    int tat;        // Turnaround Time
    int wt;         // Waiting Time
    int done;       // For marking scheduled
};

// Function to calculate average TAT and WT
void calculateAvg(struct Process p[], int n) {
    float avgTAT = 0, avgWT = 0;
    for (int i = 0; i < n; i++) {
        avgTAT += p[i].tat;
        avgWT += p[i].wt;
    }
    printf("\nAverage Turnaround Time = %.2f", avgTAT / n);
    printf("\nAverage Waiting Time    = %.2f\n", avgWT / n);
}

// FCFS Scheduling
void FCFS(struct Process p[], int n) {
    printf("\n--- FCFS Scheduling ---\n");
    int time = 0;
    for (int i = 0; i < n; i++) {
        if (time < p[i].at) time = p[i].at; // CPU idle
        time += p[i].bt;
        p[i].ct = time;
        p[i].tat = p[i].ct - p[i].at;
        p[i].wt = p[i].tat - p[i].bt;
    }

    printf("\nPID\tAT\tBT\tCT\tTAT\tWT");
    for (int i = 0; i < n; i++) {
        printf("\n%d\t%d\t%d\t%d\t%d\t%d", p[i].pid, p[i].at, p[i].bt, p[i].ct, p[i].tat, p[i].wt);
    }
    calculateAvg(p, n);
}

// SJF Scheduling (Non-preemptive)
void SJF(struct Process p[], int n) {
    printf("\n--- SJF Scheduling ---\n");
    int time = 0, completed = 0;

    while (completed < n) {
        int idx = -1;
        int minBT = 1e9;

        // Find process with shortest BT among available
        for (int i = 0; i < n; i++) {
            if (!p[i].done && p[i].at <= time && p[i].bt < minBT) {
                minBT = p[i].bt;
                idx = i;
            }
        }

        if (idx == -1) {
            time++; // No process available, idle
        } else {
            time += p[idx].bt;
            p[idx].ct = time;
            p[idx].tat = p[idx].ct - p[idx].at;
            p[idx].wt = p[idx].tat - p[idx].bt;
            p[idx].done = 1;
            completed++;
        }
    }

    printf("\nPID\tAT\tBT\tCT\tTAT\tWT");
    for (int i = 0; i < n; i++) {
        printf("\n%d\t%d\t%d\t%d\t%d\t%d", p[i].pid, p[i].at, p[i].bt, p[i].ct, p[i].tat, p[i].wt);
    }
    calculateAvg(p, n);
}

void Priority(struct Process p[], int n) {
    int time = 0, completed = 0;
    while (completed != n) {
        int idx = -1;
        int minPriority = 1e9;
        for (int i = 0; i < n; i++) {
            if (p[i].at <= time && p[i].done == 0 && p[i].pr < minPriority) {
                minPriority = p[i].pr;
                idx = i;
            }
        }
        if (idx == -1) {
            time++;
        } else {
            time += p[idx].bt;
            p[idx].ct = time;
            p[idx].tat = p[idx].ct - p[idx].at;
            p[idx].wt = p[idx].tat - p[idx].bt;
            p[idx].done = 1;
            completed++;
        }
    }
    printf("\nPID\tAT\tBT\tPR\tCT\tTAT\tWT");
    for (int i = 0; i < n; i++) {
        printf("\n%d\t%d\t%d\t%d\t%d\t%d\t%d", p[i].pid, p[i].at, p[i].bt, p[i].pr, p[i].ct, p[i].tat, p[i].wt);
    }
    calculateAvg(p, n);
}
// Priority Scheduling (Non-preemptive)
// void Priority(struct Process p[], int n) {
//     printf("\n--- Priority Scheduling ---\n");
//     int time = 0, completed = 0;

//     while (completed < n) {
//         int idx = -1;
//         int highestPr = 1e9;

//         // Find highest priority (lower number = higher priority)
//         for (int i = 0; i < n; i++) {
//             if (!p[i].done && p[i].at <= time && p[i].pr < highestPr) {
//                 highestPr = p[i].pr;
//                 idx = i;
//             }
//         }

//         if (idx == -1) {
//             time++;
//         } else {
//             time += p[idx].bt;
//             p[idx].ct = time;
//             p[idx].tat = p[idx].ct - p[idx].at;
//             p[idx].wt = p[idx].tat - p[idx].bt;
//             p[idx].done = 1;
//             completed++;
//         }
//     }

//     printf("\nPID\tAT\tBT\tPR\tCT\tTAT\tWT");
//     for (int i = 0; i < n; i++) {
//         printf("\n%d\t%d\t%d\t%d\t%d\t%d\t%d", p[i].pid, p[i].at, p[i].bt, p[i].pr, p[i].ct, p[i].tat, p[i].wt);
//     }
//     calculateAvg(p, n);
// }

int main() {
    int n, choice;
    printf("Enter number of processes: ");
    scanf("%d", &n);

    struct Process p[n], backup[n];

    for (int i = 0; i < n; i++) {
        p[i].pid = i + 1;
        printf("\nEnter Arrival Time for P%d: ", i );
        scanf("%d", &p[i].at);
        printf("Enter Burst Time for P%d: ", i );
        scanf("%d", &p[i].bt);
        printf("Enter Priority for P%d (lower = higher priority): ", i);
        scanf("%d", &p[i].pr);
        p[i].done = 0;
        backup[i] = p[i]; // Keep backup for reuse
    }

    // while (1) {
    //     printf("\nChoose Scheduling Algorithm:\n");
    //     printf("1. FCFS\n2. SJF\n3. Priority\n4. Exit\nEnter choice: ");
    //     scanf("%d", &choice);

        // if (choice == 4) break;

        // Restore backup before each run
        for (int i = 0; i < n; i++) 
        p[i] = backup[i];

        // switch (choice) {
            // case 1:
             FCFS(p, n);
            //   break;
           SJF(p, n); 
        //    break;
         Priority(p, n); 
            // default: printf("Invalid choice!\n");
    //     }
    // }
    return 0;
}

