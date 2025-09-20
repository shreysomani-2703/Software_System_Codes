
/*
Name: 11.c
AUTHOR:- SHREY SOMANI
DESCRIPTION:-Write a program to open a file, duplicate the file descriptor and append the file with both the descriptprs and check whether the file is updated properly or not.
a. use dup
b. use dup2
c. use fcntl
*/


#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>


int main(int argc, char *argv[]){
	int fd;
	fd=open("testfile.txt",O_WRONLY | O_CREAT | O_APPEND,0644);

	int duplicate=dup2(fd,11);
	/*printf("file descriptor value of dup is %d\n",duplicate);*/
	write(fd,"hello shrey, here from main file\n",strlen("hello shrey, here from main file\n"));
	write(duplicate,"hello from duplicate file\n",27);

	close(fd);
	close(duplicate);

	return 0;
}
/*
OUTPUT
hello shrey, here from main file
hello shrey, here from mail file

*/
