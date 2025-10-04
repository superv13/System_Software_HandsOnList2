/*
..........................................................................................................................................
Name : 008.c
Author : SHRUTI VERMA
Description : Write a separate program using signal system call to catch the following signals.
                a. SIGSEGV
                b. SIGINT
                c. SIGFPE
                d. SIGALRM (use alarm system call)
                e. SIGALRM (use setitimer system call)
                f. SIGVTALRM (use setitimer system call)
                g. SIGPROF (use setitimer system call)
Date : 20 Sep 2025
..........................................................................................................................................
*/

#include<unistd.h>
#include<stdio.h>
#include<stdlib.h>
#include<signal.h>

void my_handler(int signal) {
    if(signal == SIGSEGV)
    printf("Caught SIGSEGV : Segmentation Fault\n");
    exit(1);   
}

int main() {
    signal(SIGSEGV, my_handler);
    
    int *pc = NULL;
    *pc = 900;

    return 0;    
}

/*----------------------------------OUTPUT----------------------------------------------------------------
Caught SIGSEGV : Segmentation Fault
*/