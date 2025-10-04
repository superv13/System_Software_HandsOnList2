/*
..........................................................................................................................................
Name : 005.c
Author : SHRUTI VERMA
Description : Write a program to print the system limitation of
                a. maximum length of the arguments to the exec family of functions.
                b. maximum number of simultaneous process per user id.
                c. number of clock ticks (jiffy) per second.
                d. maximum number of open files
                e. size of a page
                f. total number of pages in the physical memory
                g. number of currently available pages in the physical memory.
Date : 29 Sep 2025
..........................................................................................................................................
*/

#include<unistd.h>
#include<stdlib.h>
#include<stdio.h>
#include<sys/sysinfo.h>

int main() {
    long arg_max = sysconf(_SC_ARG_MAX);
    printf("maximum length of the arguments to the exec family of functions : %ld\n", arg_max);
    
    long max_process = sysconf(_SC_CHILD_MAX);
    printf("maximum number of simultaneous process per user id : %ld\n", max_process);
    
    long jiffy = sysconf(_SC_CLK_TCK);
    printf("number of clock ticks (jiffy) per second : %ld\n", jiffy);
    
    long openFiles = sysconf(_SC_OPEN_MAX);
    printf("maximum number of open files : %ld\n", openFiles);
    
    long pageSize= sysconf(_SC_PAGE_SIZE);
    printf("size of a page : %ld\n", pageSize);


    struct sysinfo info;
    sysinfo(&info);

    unsigned long memSize = info.totalram;
    printf("total number of pages in the physical memory : %ld\n", memSize/pageSize);

    unsigned long memFree = info.freeram;
    printf("number of currently available pages in the physical memory : %ld\n", (memSize - memFree)/pageSize);
}

/*--------------------------------------OUTPUT--------------------------------------
maximum length of the arguments to the exec family of functions : 2097152
maximum number of simultaneous process per user id : 30107
number of clock ticks (jiffy) per second : 100
maximum number of open files : 1048576
size of a page : 4096
total number of pages in the physical memory : 2002505
number of currently available pages in the physical memory : 1919644
*/