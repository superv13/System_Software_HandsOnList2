/*
..........................................................................................................................................
Name : 019.c
Author : SHRUTI VERMA
Description : Create a FIFO file by
                a. mknod command
                b. mkfifo command
                c. use strace command to find out, which command (mknod or mkfifo) is better.
                c. mknod system call
                d. mkfifo library function
Date : 16 Sep 2025
..........................................................................................................................................
*/

#include<unistd.h>
#include<stdio.h>
#include<stdlib.h>
#include<sys/stat.h>
#include <fcntl.h>
#include <linux/stat.h>

int main() {

    mknod("myFifo", S_IFIFO, 0);
    mkfifo("myFifo1", 0666);
}

/*----------------------------------OUTPUT--------------------------------------------
vumma@vumma-VivoBook-15-ASUS-Laptop-X507UF:~/Desktop/SS/HOL2$ rm myFifo1 
vumma@vumma-VivoBook-15-ASUS-Laptop-X507UF:~/Desktop/SS/HOL2$ gcc 019.c -o 19.out
vumma@vumma-VivoBook-15-ASUS-Laptop-X507UF:~/Desktop/SS/HOL2$ strace ./19.out
mknodat(AT_FDCWD, "myFifo", S_IFIFO|000) = 0
mknodat(AT_FDCWD, "myFifo1", S_IFIFO|0666) = 0
*/