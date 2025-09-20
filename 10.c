
/*
Name: 10.c
AUTHOR:- SHREY SOMANI
DESCRIPTION:-Write a program to open a file with read write mode, write 10 bytes, move the file pointer by 10 bytes (use lseek) and write again 10 bytes.
a. check the return value of lseek
b. open the file with od and check the empty spaces in between the data.
*/


#include<unistd.h>
#include<fcntl.h>
#include<stdlib.h>
#include<stdio.h>

int main(int argc,char *argv[]){
	int fd1;
	int offset;
	char ch1[]="VIRATKOHLI";
	char ch2[]="ROHITSHARM";

	fd1=open("testfile.txt",O_RDWR | O_CREAT | O_TRUNC,0644);

	write(fd1,ch1,10);
	offset=lseek(fd1,10,SEEK_CUR);
	write(fd1,ch2,10);

	close(fd1);
	printf("Done writing.\n");
	return 0;
}

/*
OUTPUT

shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q10$ gcc lseekdemo.c -o demo
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q10$ ./demo
Done writing.

printed in test file 
VIRATKOHLI\00\00\00\00\00\00\00\00\00\00ROHITSHARM
*/

