
/*
Name: 1fifo.c
AUTHOR:- SHREY SOMANI
DESCRIPTION:-Create the following types of a files using (i) shell command (ii) system call
a. soft link (symlink system call)
b. hard link (link system call)
c. FIFO (mkfifo Library Function or mknod system call).
*/


#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <unistd.h>

int main() {
    const char *fifo_name = "myfifo";

    // Create FIFO with read & write permissions for everyone
    if (mkfifo(fifo_name, 0666) == -1) {
        perror("mkfifo failed");
        return 1;
    }

    printf("FIFO file '%s' created successfully.\n", fifo_name);
    return 0;
}

