
/*
Name: 7.c
AUTHOR:- SHREY SOMANI
DESCRIPTION:-Write a program to copy file1 into file2 ($cp file1 file2). 
*/


#include<fcntl.h>
#include<unistd.h>
#include<stdlib.h>
#include<stdio.h>

int main(int argc,char *argv[]){
	int fd1,fd2,n;
	char buff[1024];

	if(argc!=3){
		write(2,"Usage ./copyfile file1 file2\n",30);
		exit(1);
	}

	fd1=open(argv[1],O_RDONLY);

	fd2=open(argv[2],O_WRONLY|O_CREAT|O_TRUNC,0644);

	/*while((n=read(fd1,buff,sizeof(buff)))>0){
		write(fd2,buff,n);
	}*/
	n=read(fd1,buff,sizeof(buff));
	write(fd2,buff,n);

	close(fd1);
	close(fd2);
	exit(1);

	return 0;
	
}
/*
OUTPUT
from file1.txt
this is file that needs to be copied in another file.

from file2.txt
this is file that needs to be copied in another file
*/
