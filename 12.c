
/*
Name: 12.c
AUTHOR:- SHREY SOMANI
DESCRIPTION:-Write a program to find out the opening mode of a file. Use fcntl. 
*/


#include<fcntl.h>
#include<stdio.h>
#include<unistd.h>

int main(int argc,char *argv[]){
	int fd,flags;

	if(argc!=2){
		printf("usage: %s",argv[0]);
		return 1;
	}

	fd=open(argv[1],O_RDONLY);
	flags=fcntl(fd,F_GETFL);

	printf("file %s opened in mode: ",argv[1]);

	switch(flags & O_ACCMODE){
		case O_RDONLY:
			printf("Read only\n");
			break;
		case O_WRONLY:
			printf("write only\n");
			break;
		case O_RDWR:
		case 3:
			printf("Read/Write\n");
			break;
		default:
			printf("Unknown (%d)\n",flags & O_ACCMODE);

	}
	close(fd);

	return 0;
}


/*
OUTPUT

shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q12$ echo "hello world">test.txt
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q12$ gcc filemode.c -o filemode
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q12$ ./filemode test.txt
file test.txt opened in mode: Read only
*/
