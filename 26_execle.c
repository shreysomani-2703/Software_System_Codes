
/*
Name: execle.c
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

extern char **environ;

int main() {
    printf("Running ls -Rl using execle...\n");
    execle("/bin/ls", "ls", "-Rl", NULL, environ);

    perror("execle failed");
    return 1;
}


/*
 OUTPUT

shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q27$ gcc execle.c -o execle_demo
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q27$ ./execle_demo
Running ls -Rl using execle...
.:
total 68
-rw-rw-r-- 1 shrey shrey   355 Sep  6 22:37 execl.c
-rw-rw-r-- 1 shrey shrey   223 Sep  6 22:45 execle.c
-rwxrwxr-x 1 shrey shrey 16120 Sep  7 08:11 execle_demo
-rw-rw-r-- 1 shrey shrey   185 Sep  6 22:40 execlp.c
-rw-rw-r-- 1 shrey shrey   754 Sep  7 08:09 execv.c
-rwxrwxr-x 1 shrey shrey 16096 Sep  7 08:07 execv_demo
-rw-rw-r-- 1 shrey shrey   815 Sep  7 08:10 execvp.c
-rwxrwxr-x 1 shrey shrey 16096 Sep  7 08:09 execvp_demo

*/
