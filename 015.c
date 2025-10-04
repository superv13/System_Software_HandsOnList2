/*
..........................................................................................................................................
Name : 015.c
Author : SHRUTI VERMA
Description : Write a simple program to send some data from parent to the child process.
Date : 10 Sep 2025
..........................................................................................................................................
*/

#include<unistd.h>
#include<stdio.h>
#include<stdlib.h>

int main() {
    char buf[40];
    int fd[2];
    pipe(fd);
    if(!fork()) {
        read(fd[0], buf,  sizeof(buf));
        printf("Data from parent : %s\n", buf);
    }
    else {
        write(fd[1], "hello", sizeof("hello"));
    }

    
}

/*-------------------------------OUTPUT--------------------------------------------------------------
            vumma@vumma-VivoBook-15-ASUS-Laptop-X507UF:~/Desktop/SS/HOL2$ gcc 015.c -o 015.out
            vumma@vumma-VivoBook-15-ASUS-Laptop-X507UF:~/Desktop/SS/HOL2$ ./015.out
            Data from parent : hello
*/