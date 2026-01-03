#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
//  #include <sys/wait.h>

int main() {
    pid_t p;
    int choice;

    printf("Enter 1 for parent WITH wait, 2 for parent WITHOUT wait: ");
    scanf("%d", &choice);

    printf("Before fork, Parent PID = %d\n", getpid());
    p = fork();

    if (p < 0) {
        perror("fork failed");
        return 1;
    }

    if (p == 0) {
        // Child process
        printf("Child: My PID = %d, Parent PID = %d\n", getpid(), getppid());
        sleep(2);  // Simulate child doing some work
        printf("Child: Finished execution\n");
    } else {
        // Parent process
        if (choice == 1) {
            // CASE 1: Parent waits for child
            wait(NULL);
            printf("Parent (with wait): My PID = %d, Child PID = %d\n", getpid(), p);
            printf("Parent (with wait): Finished execution\n");
        } else {
            // CASE 2: Parent does NOT wait
            printf("Parent (no wait): My PID = %d, Child PID = %d\n", getpid(), p);
            printf("Parent (no wait): Finished execution\n");
        }
    }

    return 0;
}
