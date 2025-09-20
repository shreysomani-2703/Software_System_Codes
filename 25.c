/*
Name: 25.c
AUTHOR:- SHREY SOMANI
DESCRIPTION:-Write a program to create 3 child process. THe parent should wait for a particular child
*/
#include<stdio.h>
#include<unistd.h>
#include<sys/types.h>
#include<sys/wait.h>
#include<stdlib.h>

int main(){
	int pid[3];
	int status;

	for(int i=0;i<3;i++){
		pid[i]=fork();
		if(pid[i]<0){
			perror("error");
			return 1;
		}
		else if(pid[i]==0){
			printf("child %d with pid %d and parent pid %d\n",i+1,getpid(),getppid());
			sleep(i+2);
			printf("child %d with id %d exiting\n",i+1,getpid());
			return 0;
		}
	}
	printf("Parent with id %d waiting for child 2 with id %d\n",getpid(),pid[1]);
	waitpid(pid[1],&status,0);
	printf("Parent detected child 2 with id %d has finished. \n",pid[1]);

	while(wait(NULL)>0);
	printf("parent exiting.\n");

	return 0;
}

/*
 OUTPUT
child 1 with pid 16760 and parent pid 16759
Parent with id 16759 waiting for child 2 with id 16761
child 2 with pid 16761 and parent pid 16759
child 3 with pid 16762 and parent pid 16759
child 1 with id 16760 exiting
child 2 with id 16761 exiting
Parent detected child 2 with id 16761 has finished. 
child 3 with id 16762 exiting
parent exiting.
 */
