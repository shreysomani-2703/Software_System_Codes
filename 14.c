
/*
Name: 14.c
AUTHOR:- SHREY SOMANI
DESCRIPTION:-Write a program to find the type of te file.
a. input should be taken from command line.
b. program should be able to identify any type of file.
*/


#include<stdio.h>
#include<stdlib.h>
#include<sys/stat.h>
#include<unistd.h>


int main(int argc, char *argv[]){
	struct stat fileStat;
	if(argc!=2){
		printf("usage: %s \n",argv[0]);
		return 1;
	}
	if(stat(argv[1],&fileStat)<0){
		perror("stat error");
		return 1;
	}	
	if (S_ISREG(fileStat.st_mode)) {
        	printf("%s is a Regular file\n", argv[1]);
    	} 
	else if (S_ISDIR(fileStat.st_mode)) {
        	printf("%s is a Directory\n", argv[1]);
   	} 
	else if (S_ISCHR(fileStat.st_mode)) {
        	printf("%s is a Character device\n", argv[1]);
    	} 
	else if (S_ISBLK(fileStat.st_mode)) {
        	printf("%s is a Block device\n", argv[1]);
    	}
	else if (S_ISFIFO(fileStat.st_mode)) {
        	printf("%s is a FIFO (named pipe)\n", argv[1]);
    	}
	else if (S_ISLNK(fileStat.st_mode)) {
        	printf("%s is a Symbolic link\n", argv[1]);
    	}else if (S_ISSOCK(fileStat.st_mode)) {
        	printf("%s is a Socket\n", argv[1]);
    	}else {
        	printf("%s is of Unknown type\n", argv[1]);
   	}
	return 0;
}

/*
OUTPUT

shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q14$ gcc typefile.c -o typefile
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q14$ ./typefile
usage: ./typefile
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q14$ ./typefile test.txt
test.txt is a Regular file
*/

