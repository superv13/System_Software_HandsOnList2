/*
..........................................................................................................................................
Name : 016.c
Author : SHRUTI VERMA
Description : Write a program to send and receive data from parent to child vice versa. Use two way
                communication.
Date : 10 Sep 2025
..........................................................................................................................................
*/

#include<unistd.h>
#include<stdio.h>
#include<stdlib.h>
#include<sys/wait.h>

int main() {
    char buf[40], buf2[40];
    int fd[2];
    pipe(fd);
    if(!fork()) {
        read(fd[0], buf,  sizeof(buf));
        printf("Data from parent : %s\n", buf);
        write(fd[1], "byee", sizeof("byee"));
    }
    else {
        write(fd[1], "hello", sizeof("hello"));
        sleep(2);
        read(fd[0], buf2, sizeof(buf2));
        printf("Data from child: %s\n", buf2);

    }

    
}

/*-------------------------------OUTPUT--------------------------------------------------------------
            vumma@vumma-VivoBook-15-ASUS-Laptop-X507UF:~/Desktop/SS/HOL2$ gcc 016.c -o 016.out
            vumma@vumma-VivoBook-15-ASUS-Laptop-X507UF:~/Desktop/SS/HOL2$ ./016.out
            Data from parent : hello
            Data from child: byee
*/