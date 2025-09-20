
/*
Name: 4.c
AUTHOR:- SHREY SOMANI
DESCRIPTION:-Write a program to open an existing file with read write mode. Try O_EXCL flag also. 
*/


#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>
#include<string.h>
#include<errno.h>

int main(){
	const char *path="test.txt";
	int fd=open(path,O_RDWR);

	printf("File opened with read write mode fd=%d\n",fd);
	

	fd=open(path,O_CREAT | O_EXCL | O_RDWR,0666);

	
	printf("file created successfully with O_CREAT | O_EXCL | O_RDWR\n");
	close(fd);	
    return 0;

}

/*
OUTPUT

shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q4$ gcc 4.c -o 4
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q4$ ./4
File opened with read write mode fd=3
file created successfully with O_CREAT | O_EXCL | O_RDWR

*/
