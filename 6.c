
/*
Name: 6.c
AUTHOR:- SHREY SOMANI
DESCRIPTION:-Write a program to take input from STDIN and display on STDOUT. Use only read/write system calls. 
*/


#include<stdio.h>
#include<unistd.h>

int main(){
	char buffer[1024];
	int n;

	/*while((n=read(0,buffer,sizeof(buffer)))>0){
		if(write(1,buffer,n)!=n){
			write(2,"write error\n",12);
			return 1;
		}
	}*/

	n=read(0,buffer,sizeof(buffer));
	write(1,buffer,n);

	return 0;
}

/*
OUTPUT
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q6$ gcc inout.c -o inout
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q6$ ./inout
HI THIS IS MESSAGE FROM STDIN
HI THIS IS MESSAGE FROM STDIN
*/
