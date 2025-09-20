
/*
Name: 19.c
AUTHOR:- SHREY SOMANI
DESCRIPTION:-Write a program to find out time taken to execute getpid system call. Use time stamp counter. 
*/


#include <stdio.h>
#include <unistd.h>
#include <stdint.h>


static __inline__ unsigned long long rdtsc(void) {
    unsigned int lo, hi;
    __asm__ volatile ("rdtsc" : "=a"(lo), "=d"(hi));
    return ((unsigned long long)hi << 32) | lo;
}

int main() {
    unsigned long long start, end;
    pid_t pid;

    start = rdtsc();

    pid = getpid();

    end = rdtsc();

    printf("PID = %d\n", pid);
    printf("Cycles taken by getpid() = %llu\n", (end - start));

    return 0;
}

/*
OUTPUT

shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q19$ gcc timegetpid.c -o getpid
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q19$ ./getpid
PID = 32781
Cycles taken by getpid() = 12480
*/
