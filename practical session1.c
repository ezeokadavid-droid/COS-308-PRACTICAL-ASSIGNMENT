#include <stdio.h>
#include <pthread.h>

pthread_mutex_t mutex;

int main() {
    pthread_mutex_init(&mutex, NULL);
    printf("Mutex initialized successfully.\n");
    pthread_mutex_destroy(&mutex);
    return 0;
}