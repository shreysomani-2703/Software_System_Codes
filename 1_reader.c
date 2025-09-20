

/*
Name: reader.c
AUTHOR:- SHREY SOMANI
DESCRIPTION:-Create the following types of a files using (i) shell command (ii) system call
a. soft link (symlink system call)
b. hard link (link system call)
c. FIFO (mkfifo Library Function or mknod system call).
*/


#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/stat.h>

int main() {
    const char *fifo_name = "myfifo";
    int fd;

    // Create the FIFO if it doesn’t exist
    mkfifo(fifo_name, 0666);

    // Open FIFO for reading
    fd = open(fifo_name, O_RDONLY);
    if (fd == -1) {
        perror("open failed");
        exit(1);
    }

    char buffer[100];
    read(fd, buffer, sizeof(buffer));
    printf("Reader: Message received → %s\n", buffer);

    close(fd);
    return 0;
}

