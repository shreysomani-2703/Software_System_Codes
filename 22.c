
/*
Name: 22.c
AUTHOR:- SHREY SOMANI
DESCRIPTION:-Write a program, open a file, call fork, and then write to the file by both the child as well as the parent processes. Check output of the file. 
*/


#include<unistd.h>
#include<stdio.h>
#include<fcntl.h>
#include<string.h>
#include<sys/wait.h>

int main(){
	int fd,pid=fork();

	fd=open("test.txt",O_WRONLY | O_CREAT | O_TRUNC,0644);
	if(pid<0){
		perror("error\n");
		close(fd);
		return 1;
	}
	if(pid==0){
		const char *childmsg="hello from child process\n";
		write(fd,childmsg,strlen(childmsg));
	}
	else{
		const char *parentmsg="hello from parent process\n";
		write(fd,parentmsg,strlen(parentmsg));
		wait(NULL);
	}
	close(fd);
	return 0;
}


/*
OUTPUT

hello from child process
hello from parent process
*/
