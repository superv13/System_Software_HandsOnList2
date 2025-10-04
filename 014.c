/*
..........................................................................................................................................
Name : 014.c
Author : SHRUTI VERMA
Description : Write a simple program to create a pipe, write to the pipe, read from pipe and display on
                the monitor.
Date : 10 Sep 2025
..........................................................................................................................................
*/

#include<unistd.h>
#include<stdio.h>
#include<stdlib.h>

int main() {

    int fd[2];
    char buf[7];
    pipe(fd);

    write(fd[1], "hello\n", 7);
    read(fd[0], buf, sizeof(buf));
    printf("Read from pipe : %s\n", buf);
}

/*----------------------------------OUTPUT----------------------------------------------------------------
        vumma@vumma-VivoBook-15-ASUS-Laptop-X507UF:~/Desktop/SS$ cd HOL2
        vumma@vumma-VivoBook-15-ASUS-Laptop-X507UF:~/Desktop/SS/HOL2$ gcc 014.c -o 014.out
        vumma@vumma-VivoBook-15-ASUS-Laptop-X507UF:~/Desktop/SS/HOL2$ ./014.out
        Read from pipe : hello
*/