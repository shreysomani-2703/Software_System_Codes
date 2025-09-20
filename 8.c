
/*
Name:- 8.c
AUTHOR:- SHREY SOMANI
DESCRIPTION:-Write a program to open a file in read only mode, read line by line and display each line as it is read. Close the file when end of the file is reached. 
*/


#include<unistd.h>
#include<stdio.h>
#include<fcntl.h>
int main(int argc,char *argv[]){
	int fd1;
	char ch;
	
	fd1=open(argv[1],O_RDONLY);
	if(fd1<0){
		write(2,"error\n",7);
		return 1;
	}

	while(read(fd1,&ch,1)==1){
		write(1,&ch,1);
	}

	close(fd1);
	return 0;
}

/*
OUTPUT

shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q8$ gcc readonlyfile.c -o readonlyfile
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q8$ ./readonlyfile mytest.txt
hello world!
*/
