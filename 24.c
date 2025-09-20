/*
Name: 24.c
AUTHOR:- SHREY SOMANI
DESCRIPTION:-Write a program to create an orphan process. 
*/

#include<stdio.h>
#include<unistd.h>
#include<sys/types.h>

int main(){
	int pid=fork();
	if(pid<0){
		perror("error");
		return 1;
	}
	else if(pid==0){
		sleep(5);
		printf("this is the child process %d, parent pid is %d\n",getpid(),getppid());
	}
	else{
		printf("this is parent id %d\n",getpid());
	}
	return 0;
}

/*
 OUTPUT
 shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q24$ gcc orphan.c -o orphan
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q24$ ./orphan
this is parent id 25147
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q24$ this is the child process 25148, parent pid is 1930
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q24$
*/

