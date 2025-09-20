
/*
Name: writer.c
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

    // Open FIFO for writing
    fd = open(fifo_name, O_WRONLY);
    if (fd == -1) {
        perror("open failed");
        exit(1);
    }

    char message[] = "Hello from SHREY!";
    write(fd, message, sizeof(message));
    printf("Writer: Message sent → %s\n", message);

    close(fd);
    return 0;
}

