
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
// #include <sys/wait.h>

int main() {
    pid_t pid, child_pid;
    int status;

    printf("=== Case 1: Parent waits for child to finish ===\n");

    pid = fork();   // create child process

    if (pid == 0) {
        // Child process
        printf("Child process (PID %d) started\n", getpid());
        printf("Child process: Sleeping for 3 seconds...\n");
        sleep(3);
        printf("Child process (PID %d): Finished sleeping\n", getpid());
        exit(0);
    } else if (pid > 0) {
        // Parent process
        printf("Parent process (PID %d): Waiting for child...\n", getpid());
        child_pid = wait(&status);  // wait for child
        printf("Parent process: Child (PID %d) finished with status %d\n\n",
               child_pid, WEXITSTATUS(status));
    } else {
        perror("fork");
        exit(1);
    }

    printf("=== Case 2: Parent does NOT wait for child ===\n");

    pid = fork();   // create another child

    if (pid == 0) {
        // Child process
        printf("Child process (PID %d) started\n", getpid());
        printf("Child process: Sleeping for 5 seconds...\n");
        sleep(5);
        printf("Child process (PID %d): Finished sleeping\n", getpid());
        exit(0);
    } else if (pid > 0) {
        // Parent process
        printf("Parent process (PID %d): Not waiting for child, doing own work...\n", getpid());
        sleep(2);   // simulate some work
        printf("Parent process (PID %d): Finished without waiting\n", getpid());
    } else {
        perror("fork");
        exit(1);
    }

    return 0;
}