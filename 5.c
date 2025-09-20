
/*
Name: 5.c
AUTHOR:- SHREY SOMANI
DESCRIPTION:-Write a program to create five new files with infinite loop. Execute the program in the background and check the file descriptor table at /proc/pid/fd. 
*/


#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>

int main(){
	int fd[5];
	char file[20];

	for(int i=0;i<5;i++){
		sprintf(file, "file%d.txt",i+1);
		fd[i]=creat(file,0666);

		printf("created %s with file descriptor %d\n",file,fd[i]);
	}

	while(1){
		sleep(1);
	}

	return 0;
}
/*
OUTPUT

shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q5$ ./files &
[3] 29754
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q5$ created file1.txt with file descriptor 3
created file2.txt with file descriptor 4
created file3.txt with file descriptor 5
created file4.txt with file descriptor 6
created file5.txt with file descriptor 7


shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q5$ ps -ef | grep files
root         818       1  0 Sep06 ?        00:00:00 /usr/libexec/power-profiles-daemon
shrey      29754   23957  0 16:09 pts/0    00:00:00 ./files
shrey      29801   29777  0 16:10 pts/1    00:00:00 grep --color=auto files
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q5$ ls -l /proc/29754/fd
total 0
lrwx------ 1 shrey shrey 64 Sep  7 16:11 0 -> /dev/pts/0
lrwx------ 1 shrey shrey 64 Sep  7 16:11 1 -> /dev/pts/0
lrwx------ 1 shrey shrey 64 Sep  7 16:11 2 -> /dev/pts/0
l-wx------ 1 shrey shrey 64 Sep  7 16:11 3 -> /home/shrey/Documents/hands_on_list1/q5/file1.txt
l-wx------ 1 shrey shrey 64 Sep  7 16:11 4 -> /home/shrey/Documents/hands_on_list1/q5/file2.txt
l-wx------ 1 shrey shrey 64 Sep  7 16:11 5 -> /home/shrey/Documents/hands_on_list1/q5/file3.txt
l-wx------ 1 shrey shrey 64 Sep  7 16:11 6 -> /home/shrey/Documents/hands_on_list1/q5/file4.txt
l-wx------ 1 shrey shrey 64 Sep  7 16:11 7 -> /home/shrey/Documents/hands_on_list1/q5/file5.txt
*/
