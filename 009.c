/*
..........................................................................................................................................
Name : 009.c
Author : SHRUTI VERMA
Description : Write a program to ignore a SIGINT signal then reset the default action of the SIGINT
                signal - Use signal system call.
Date : 20 Sep 2025
..........................................................................................................................................
*/

#include<unistd.h>
#include<stdio.h>
#include<stdlib.h>
#include<signal.h>

int main() {
   
    signal(SIGINT, SIG_IGN);
    
    printf("pid : %d\n", getpid());
    printf("press Ctrl + C to exit\n");
    while(1);

    return 0; 
}

/*----------------------------------OUTPUT----------------------------------------------------------------
terminal 1
pid : 9945
press Ctrl + C to exit
^C^C^C^CTerminated

terminal 2
kill 9945
*/