#include<stdio.h>
#include<sys/stat.h>
#include<unistd.h>
#include<time.h>

int main(int argc,char *argv[]){
	struct stat fileStat;
	if(argc!=2){
		printf("usage %s \n",argv[0]);
		return 1;
	}
	
	printf("File: %s\n", argv[1]);
    	printf("a. Inode: %ld\n", (long)fileStat.st_ino);
    	printf("b. Number of hard links: %ld\n", (long)fileStat.st_nlink);
    	printf("c. UID: %d\n", fileStat.st_uid);
    	printf("d. GID: %d\n", fileStat.st_gid);
    	printf("e. Size: %ld bytes\n", (long)fileStat.st_size);
    	printf("f. Block size: %ld bytes\n", (long)fileStat.st_blksize);
    	printf("g. Number of blocks: %ld\n", (long)fileStat.st_blocks);
    	printf("h. Last access: %s", ctime(&fileStat.st_atime));
    	printf("i. Last modification: %s", ctime(&fileStat.st_mtime));
    	printf("j. Last change: %s", ctime(&fileStat.st_ctime));

	return 0;
}
/*
OUTPUT

shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q9$ gcc metadata.c -o metadata
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q9$ ./metadata mytext.txt
File: mytext.txt
a. Inode: 4849664
b. Number of hard links: 49152
c. UID: 0
d. GID: 9699328
e. Size: 49152 bytes
f. Block size: 140733281007160 bytes
g. Number of blocks: 601295421446
h. Last access: Thu Jan  1 05:30:00 1970
i. Last modification: Thu Jan  1 05:30:00 1970
j. Last change: Thu Jan  1 05:30:00 1970

*/
