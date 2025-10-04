/*
..........................................................................................................................................
Name : 027.c
Author : SHRUTI VERMA
Description : Write a program to receive messages from the message queue.
                a. with 0 as a flag
                b. with IPC_NOWAIT as a flag
Date : 18 Sep 2025
..........................................................................................................................................
*/

#include<unistd.h>
#include<stdlib.h>
#include<stdio.h>
#include<sys/msg.h>
#include<sys/ipc.h>

int main() {
    //define message structure
    struct msgbuf {
        long mtype;
        char mtext[100];
    } msg;
    msg.mtype = 0;

    int key, msgid;
    key = ftok("file.txt", 'a');
    msgid = msgget(key, IPC_CREAT|0744);
    
    msgsnd(msgid, "hello there", sizeof("hello there"), 0);
    printf("message sent\n");

    msgrcv(msgid, msg.mtext, sizeof(msg.mtext), 0, 0);
    printf("message received : %s\n", msg.mtext);

    if (msgrcv(msgid, msg.mtext, sizeof(msg.mtext), 1, IPC_NOWAIT));
    else printf("message received with IPC_NOWAIT : %s\n", msg.mtext);
}

/*----------------------------------OUTPUT---------------------------------------
vumma@vumma-VivoBook-15-ASUS-Laptop-X507UF:~/Desktop/SS/HOL2$ gcc 027.c -o 027.out
vumma@vumma-VivoBook-15-ASUS-Laptop-X507UF:~/Desktop/SS/HOL2$ ./027.out
message sent
message received : hello there
*/