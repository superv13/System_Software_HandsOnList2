/*
..........................................................................................................................................
Name : 02.c
Author : SHRUTI VERMA
Description : Write a program to change the exiting message queue permission. (use msqid_ds structure)
Date : 18 Sep 2025
..........................................................................................................................................
*/

#include<unistd.h>
#include<stdlib.h>
#include<stdio.h>
#include<sys/msg.h>
#include<sys/ipc.h>

int main() {
    struct msqid_ds msg;

    int key, msgid;
    key = ftok("file.txt", 'a');
    msgid = msgget(key, IPC_CREAT|0744);

    msgctl(msgid, IPC_STAT, &msg);
    
    printf("Message queue permission before change : %o\n", msg.msg_perm.mode);
    msg.msg_perm.mode = 0666;
    msgctl(msgid, IPC_SET, &msg);   
    printf("Message queue permission after change : %o\n", msg.msg_perm.mode);
}

/*----------------------------------OUTPUT---------------------------------------
vumma@vumma-VivoBook-15-ASUS-Laptop-X507UF:~/Desktop/SS/HOL2$ gcc 028.c -o 028.out
vumma@vumma-VivoBook-15-ASUS-Laptop-X507UF:~/Desktop/SS/HOL2$ ./028.out
Message queue permission before change : 744
Message queue permission after change : 666
*/