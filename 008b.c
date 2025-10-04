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
    if(signal == SIGINT)
    printf("Caught SIGINT : Interrupt from Keyboard\n");
    exit(0);   
}

int main() {
    signal(SIGINT, my_handler);
    
    printf("press Ctrl + C to exit\n");
    while(1);

    return 0;    
}

/*----------------------------------OUTPUT----------------------------------------------------------------
press Ctrl + C to exit
^CCaught SIGINT : Interrupt from Keyboard
*/