
/*
Name: fork.c
AUTHOR:- SHREY SOMANI
DESCRIPTION:-Write a program, call fork and print the parent and child process id. 
*/


#include<stdio.h>
#include<unistd.h>
#include<sys/types.h>

int main(void){
	int pid=fork();
	if(pid<0){
		perror("error");
		return 1;
	}
	else if(pid==0){
		printf("child process PID=%d PPID=%d\n",getpid(),getppid());
	}
	else{
		printf("parent process PID=%d childpid=%d\n",getpid(),pid);
	}
	return 0;
}



/*
 OUTPUT
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q21$ ./21
parent process PID=16512 childpid=16513
child process PID=16513 PPID=16512

*/
