
/*
Name: execv.c
AUTHOR:- SHREY SOMANI
DESCRIPTION:-Write a program to execute ls -Rl by the following system calls
a. execl
b. execlp
c. execle
d. execv
e. execvp
*/


#include <stdio.h>
#include <unistd.h>

int main() {
    printf("Running ls -Rl using execv...\n");

    char *args[] = {"ls", "-Rl", NULL};
    execv("/bin/ls", args);

    perror("execv failed");
    return 1;
}

/*
 OUTPUT

shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q27$ gcc execv.c -o execv_demo
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q27$ ./execv_demo
Running ls -Rl using execv...
.:
total 36
-rw-rw-r-- 1 shrey shrey   355 Sep  6 22:37 execl.c
-rw-rw-r-- 1 shrey shrey   223 Sep  6 22:45 execle.c
-rw-rw-r-- 1 shrey shrey   185 Sep  6 22:40 execlp.c
-rw-rw-r-- 1 shrey shrey   215 Sep  6 22:53 execv.c
-rwxrwxr-x 1 shrey shrey 16096 Sep  7 08:07 execv_demo
-rw-rw-r-- 1 shrey shrey   216 Sep  7 08:06 execvp.c

  */
