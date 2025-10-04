/*
..........................................................................................................................................
Name : 013(sender).c
Author : SHRUTI VERMA
Description : Write two programs: first program is waiting to catch SIGSTOP signal, the second program
                will send the signal (using kill system call). Find out whether the first program is able to catch
                the signal or not.
Date : 20 Sep 2025
..........................................................................................................................................
*/

#include<unistd.h>
#include<stdio.h>
#include<stdlib.h>
#include<signal.h>
#include <string.h>

void catch() {

}

int main() {   

    printf("Process id of reciever  : %d\n", getpid());

    struct sigaction sa;
    memset(&sa , 0, sizeof(sa));

    sa.sa_handler = catch;
    while(1){
        sigaction(SIGSTOP, &sa, NULL);
    }

    return 0; 
}

/*----------------------------------OUTPUT----------------------------------------------------------------
vumma@vumma-VivoBook-15-ASUS-Laptop-X507UF:~/Desktop/SS/HOL2$ gcc 013r.c -o 13r
vumma@vumma-VivoBook-15-ASUS-Laptop-X507UF:~/Desktop/SS/HOL2$ ./13r
Process id of reciever  : 14715

[2]+  Stopped                 ./13r
*/