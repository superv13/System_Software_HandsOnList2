/*
..........................................................................................................................................
Name : 007.c
Author : SHRUTI VERMA
Description : Write a simple program to print the created thread ids.
Date : 29 Sep 2025
..........................................................................................................................................
*/

#include<unistd.h>
#include<stdlib.h>
#include<stdio.h>
#include<pthread.h>

void* fthread(void* arg) {
    int id = *(int*)arg;
    printf("thread %d created TID : %lu\n", id, pthread_self());
    return NULL;
}

int main() {
    pthread_t threads[3];
    int ids[3] = {1, 2, 3};

    for(int i=0; i<3; i++) {
        pthread_create(&threads[i], NULL, fthread, &ids[i]);
    }

    for(int i=0; i<3; i++) {
        pthread_join(threads[i], NULL);
    }
}
/*-------------------------------------OUTPUT------------------------------
thread 1 created TID : 137861332465344
thread 2 created TID : 137861324072640
thread 3 created TID : 137861202441920
*/