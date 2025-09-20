/*
Name: 23.c
AUTHOR:- SHREY SOMANI
DESCRIPTION:-Write a program to create a zombie state of the running program. 
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>

int main(void) {
    int pid;

    pid = fork();
    if (pid < 0) {
        perror("error");
        return 1;
    }

    if (pid == 0) {
        printf("Child (pid=%d) exiting now.\n", getpid());
        _exit(0);   
    } else {
        
        printf("Parent (pid=%d) sleeping. Child pid=%d\n", getpid(), pid);
    
        sleep(60); 
        printf("Parent exiting now\n");
    }
    return 0;
}

/*
OUTPUT

shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q23$ gcc zombiestate.c -o zombiestate
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q23$ ./zombiestate
Parent (pid=33263) sleeping. Child pid=33264
Child (pid=33264) exiting now.

Parent exiting now

*/
