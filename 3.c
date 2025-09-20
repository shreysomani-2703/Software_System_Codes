
/*
Name: create_file.c
AUTHOR:- SHREY SOMANI
DESCRIPTION:-Write a program to create a file and print the file descriptor value. Use creat() system call. 
*/


#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>

int main() {
    int fd,fd2;
    // Create a file named "example.txt" with read/write permissions for all
    fd = creat("example.txt", 0666);
    fd2 = creat("example2.txt",0666);

    printf("File created successfully. File descriptor: %d\n", fd);
    printf("File created successfully. File descriptor: %d\n", fd2);
    close(fd);
    close(fd2);

    return 0;
}


/*
OUTPUT
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q3$ gcc create_file.c -o createfile
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q3$ ./createfile
File created successfully. File descriptor: 3
File created successfully. File descriptor: 4
*/
