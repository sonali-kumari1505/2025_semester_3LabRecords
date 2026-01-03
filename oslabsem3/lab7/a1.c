
#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>
#include <semaphore.h>
#include <unistd.h>

#define BUFFER_SIZE 5   // size of buffer



int buffer[BUFFER_SIZE];
int in = 0, out = 0;

sem_t empty;   // counts empty slots
sem_t full;    // counts filled slots
pthread_mutex_t mutex;

void* producer(void* arg) {
    int item;
    for (int i = 1; i <= 10; i++) {  // produce 10 items
        item = i;  

        sem_wait(&empty);              // wait for empty slot
        pthread_mutex_lock(&mutex);    // enter critical section

        buffer[in] = item;
        printf("Producer produced: %d\n", item);
        in = (in + 1) % BUFFER_SIZE;

        pthread_mutex_unlock(&mutex);  // exit critical section
        sem_post(&full);               // signal full

        sleep(1);  // simulate production time
    }
    return NULL;
}

void* consumer(void* arg) {
    int item;
    for (int i = 1; i <= 10; i++) {   // consume 10 items
        sem_wait(&full);              // wait for filled slot
        pthread_mutex_lock(&mutex);   // enter critical section

        item = buffer[out];
        printf("Consumer consumed: %d\n", item);
        out = (out + 1) % BUFFER_SIZE;

        pthread_mutex_unlock(&mutex); // exit critical section
        sem_post(&empty);             // signal empty

        sleep(2);  // simulate consumption time
    }
    return NULL;
}

int main() {
    pthread_t prod, cons;

    // Initialize semaphores and mutex
    sem_init(&empty, 0, BUFFER_SIZE);  // initially all slots empty
    sem_init(&full, 0, 0);             // no slots full
    pthread_mutex_init(&mutex, NULL);

    // Create threads
    pthread_create(&prod, NULL, producer, NULL);
    pthread_create(&cons, NULL, consumer, NULL);

    // Wait for threads to finish
    pthread_join(prod, NULL);
    pthread_join(cons, NULL);

    // Cleanup
    sem_destroy(&empty);
    sem_destroy(&full);
    pthread_mutex_destroy(&mutex);

    return 0;
}

