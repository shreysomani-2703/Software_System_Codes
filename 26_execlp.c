
/*
Name: execlp.c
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
    printf("Running ls -Rl using execlp...\n");
    execlp("ls", "ls", "-Rl", NULL);

    perror("execlp failed");
    return 1;
}


/*
 OUTPUT

 shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q27$ gcc execlp.c -o execlp_demo
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q27$ ./execlp_demo
Running ls -Rl using execlp...
.:
total 84
-rw-rw-r-- 1 shrey shrey   355 Sep  6 22:37 execl.c
-rw-rw-r-- 1 shrey shrey   877 Sep  7 08:12 execle.c
-rwxrwxr-x 1 shrey shrey 16120 Sep  7 08:11 execle_demo
-rw-rw-r-- 1 shrey shrey   185 Sep  6 22:40 execlp.c
-rwxrwxr-x 1 shrey shrey 16048 Sep  7 08:13 execlp_demo
-rw-rw-r-- 1 shrey shrey   754 Sep  7 08:09 execv.c
-rwxrwxr-x 1 shrey shrey 16096 Sep  7 08:07 execv_demo
-rw-rw-r-- 1 shrey shrey   815 Sep  7 08:10 execvp.c
-rwxrwxr-x 1 shrey shrey 16096 Sep  7 08:09 execvp_demo

*/
