/*
Name: 29.c
AUTHOR:- SHREY SOMANI
DESCRIPTION:-Write a program to get scheduling policy and modify scheduling policy(SCHED_FIFO,SCHED_RR)
*/


#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sched.h>
#include <string.h>
#include <errno.h>

int main() {
    int policy;
    struct sched_param param;

    
    policy = sched_getscheduler(0);  
    if (policy == -1) {
        perror("sched_getscheduler");
        return 1;
    }

    printf("Current scheduling policy: ");
    switch (policy) {
        case SCHED_OTHER: printf("SCHED_OTHER (normal)\n"); break;
        case SCHED_FIFO:  printf("SCHED_FIFO (real-time FIFO)\n"); break;
        case SCHED_RR:    printf("SCHED_RR (real-time RR)\n"); break;
        default:          printf("Unknown (%d)\n", policy);
    }

    
    param.sched_priority = 50;  

    if (sched_setscheduler(0, SCHED_FIFO, &param) == -1) {
        perror("sched_setscheduler");
        return 1;
    }

    printf("Scheduling policy changed to SCHED_FIFO with priority %d\n", param.sched_priority);

 
    policy = sched_getscheduler(0);
    printf("New scheduling policy: ");
    switch (policy) {
        case SCHED_OTHER: printf("SCHED_OTHER\n"); break;
        case SCHED_FIFO:  printf("SCHED_FIFO\n"); break;
        case SCHED_RR:    printf("SCHED_RR\n"); break;
        default:          printf("Unknown (%d)\n", policy);
    }

    return 0;
}


/*
 OUTPUT

 shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q29$ gcc schedulingpolicy.c -o sched_demo
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q29$ ./sched_demo
Current scheduling policy: SCHED_OTHER (normal)
sched_setscheduler: Operation not permitted
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q29$ sudo ./sched_demo
[sudo] password for shrey:
Current scheduling policy: SCHED_OTHER (normal)
Scheduling policy changed to SCHED_FIFO with priority 50
New scheduling policy: SCHED_FIFO

 */
