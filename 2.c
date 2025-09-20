
/*
Name: infinte_loop.c
AUTHOR:- SHREY SOMANI
DESCRIPTION:-Write a simple program to execute in an infinite loop at the background. Go to /proc directory and identify all the process related informantion in the corresponding proc directory. 
*/


#include <stdio.h>
#include <unistd.h>

int main() {
    while (1) {
        printf("Running in background...\n");
        sleep(5);  // sleep for 2 seconds to avoid high CPU usage
    }
    return 0;
}


/*
 OUTPUT

shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q2$ gcc infinite_loop.c -o infiloop
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q2$ ./infiloop
Running in background...
Running in background...
Running in background...
Running in background...
Running in background...
Running in background...

 */
