/*
Name: 26.c
AUTHOR:- SHREY SOMANI
DESCRIPTION:-Write a program to execute an executable program.
a. use some executable program
b. pass some input to an executable program. (for example execute an executable of $./a.out name).
*/

#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>

int main(){
	printf("Parent process with id %d will now run./a.out\n",getpid());
	char *args[]={"./a.out","Shrey",NULL};

	if (execvp(args[0], args) == -1) {
        	perror("exec failed");
        	exit(1);
    	}

	printf("This will not print if execvp works correctly.\n");
	return 0;
}


/*
 OUTPUT

shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q26$ ./execute
Parent process with id 17080 will now run./a.out
Hello, Shrey! This is a.out speaking.

 */
