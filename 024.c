/*
..........................................................................................................................................
Name : 024.c
Author : SHRUTI VERMA
Description : Write a program to create a message queue and print the key and message queue id.
Date : 18 Sep 2025
..........................................................................................................................................
*/

#include<unistd.h>
#include<stdlib.h>
#include<stdio.h>
#include<sys/msg.h>


int main() {
    int key, msgid;
    key = ftok("file.txt", 'a');
    msgid = msgget(key, IPC_CREAT|0744);
    printf("key : %d\n", key);
    printf("message queue id = %d\n", msgid);
}
/*-----------------------------------------OUTPUT-----------------------------------------------
vumma@vumma-VivoBook-15-ASUS-Laptop-X507UF:~/Desktop/SS/HOL2$ gcc 024.c -o 024.out
vumma@vumma-VivoBook-15-ASUS-Laptop-X507UF:~/Desktop/SS/HOL2$ ./024.out
key : 1627746005
message queue id = 1
vumma@vumma-VivoBook-15-ASUS-Laptop-X507UF:~/Desktop/SS/HOL2$ ipcs -q

------ Message Queues --------
key        msqid      owner      perms      used-bytes   messages    
0x22056ed5 0          vumma      744        0            0           
0x61056ed5 1          vumma      744        0            0           

*/