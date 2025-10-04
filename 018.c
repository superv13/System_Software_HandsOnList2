/*
..........................................................................................................................................
Name : 018.c
Author : SHRUTI VERMA
Description : Write a program to find out total number of directories on the pwd.
                execute ls -l | grep ^d | wc ? Use only dup2.
Date : 11 Sep 2025
..........................................................................................................................................
*/

#include<unistd.h>
#include<stdlib.h>
#include<stdio.h>

int main() {
    int fd1[2], fd2[2];
    pipe(fd1);
    pipe(fd2);

    if(!fork()) {
        dup2(fd1[1], STDOUT_FILENO);
        close(fd1[1]);
        close(fd2[0]);
        close(fd2[1]);
        execlp("ls","ls","-l", NULL);
    } else {
         if(!fork()) {
            dup2(fd2[1], STDOUT_FILENO);
            dup2(fd1[0],STDIN_FILENO);
            close(fd2[0]);
            close(fd1[1]);
            execlp("grep", "grep", "^d", NULL);
         } else {
            dup2(fd2[0], STDIN_FILENO);
            close(fd2[1]);
            close(fd1[1]);
            execlp("wc", "wc", NULL);
         }
    }

}

/*-------------------------------------_OUTPUT--------------------------------------------
    vumma@vumma-VivoBook-15-ASUS-Laptop-X507UF:~/Desktop/SS/HOL2$ gcc 018.c -o 018.out
    vumma@vumma-VivoBook-15-ASUS-Laptop-X507UF:~/Desktop/SS/HOL2$ ./018.out
        0       0       0
*/