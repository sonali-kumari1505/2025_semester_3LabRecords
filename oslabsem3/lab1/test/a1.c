
#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include <semaphore.h>
#include <unistd.h>
int m, n;

sem_t tourist_sem, cab_sem;

pthread_mutex_t mutex = PTHREAD_MUTEX_INITIALIZER;

int available_cabs = 0;


void wander(int id) {
    printf("Tourist %d is wandering around the museum\n", id);
    sleep(rand() % 3 + 1); 
}


void ride(int id) {
    printf("Cab is riding tourist %d around the museum\n", id);
    sleep(rand() % 3 + 1); // Simulate ride time
}

void* touristThread(void* arg) {
    int id = *(int*) arg;
    free(arg);

    while (1) {
        wander(id);
        sem_wait(&cab_sem);

        pthread_mutex_lock(&mutex);
        available_cabs--;
        pthread_mutex_unlock(&mutex);

              sem_post(&tourist_sem);
        ride(id);
    }

    pthread_exit(NULL);
}

void* cabThread(void* arg) {
    int id = *(int*) arg;
    free(arg);

    while (1) {
              sem_wait(&tourist_sem);

        pthread_mutex_lock(&mutex);
        available_cabs++;
        pthread_mutex_unlock(&mutex);

              sem_post(&cab_sem);
     
        printf("Cab %d is driving a tourist...\n", id);
    }

    pthread_exit(NULL);
}

int main() {
    printf("Enter the number of tourists (m): ");
    scanf("%d", &m);
    printf("Enter the number of cabs (n): ");
    scanf("%d", &n);

  
    sem_init(&tourist_sem, 0, 0);
    sem_init(&cab_sem, 0, n);

    available_cabs = n;
//here m threads of 
    pthread_t tourist_threads[m];
    for (int i = 0; i < m; i++) {
        int* id = malloc(sizeof(int));
        *id = i + 1;
        pthread_create(&tourist_threads[i], NULL, touristThread, id);
    }

    // Create cab threads
    pthread_t cab_threads[n];
    for (int i = 0; i < n; i++) {
        int* id = malloc(sizeof(int));
        *id = i + 1;
        pthread_create(&cab_threads[i], NULL, cabThread, id);
    }

    // Wait for all threads to finish
    for (int i = 0; i < m; i++) {
        pthread_join(tourist_threads[i], NULL);
    }
    for (int i = 0; i < n; i++) {
        pthread_join(cab_threads[i], NULL);
    }

    // Destroy semaphores and mutex
    sem_destroy(&tourist_sem);
    sem_destroy(&cab_sem);
    pthread_mutex_destroy(&mutex);

    return 0;
}