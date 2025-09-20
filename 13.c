
/*
Name: 13.c
AUTHOR:- SHREY SOMANI
DESCRIPTION:-Write a program to wait for a STDIN for 10seconds using select. Write a proper print statement to verifty weather the data is avaiblable within 10sec or not (check in $man 2 select) 
*/


#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<sys/select.h>

int main(){
	fd_set readfds;            
    struct timeval timeout;   
    int ret;

    FD_ZERO(&readfds);          
    FD_SET(0, &readfds);       

    timeout.tv_sec = 10;        
    timeout.tv_usec = 0;       

    printf("Waiting for input \n");
    fflush(stdout);

    ret = select(1, &readfds, NULL, NULL, &timeout);

    if (ret == -1) {
        perror("select error");
        exit(1);
    } else if (ret == 0) {
        printf("No input within 10 seconds.\n");
    } else {
        if (FD_ISSET(0, &readfds)) {
            printf("Data is available on STDIN! Type something:\n");

            char buf[100];
            int n = read(0, buf, sizeof(buf) - 1);
            if (n > 0) {
                buf[n] = '\0';  // null terminate
                printf("You typed: %s\n", buf);
            }
        }
    }
	return 0;
}

/*
OUTPUT
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q13$ gcc wait.c -o wait
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q13$ ./wait
Waiting for input
sdfdfdg
Data is available on STDIN! Type something:
You typed: sdfdfdg

*/
