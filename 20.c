/*
NAME:- 20.C
AUTHOR :- SHREY SOMANI
PROBLEM STATEMENT :- Find out the priority of your running program. Modify the priority with nice command.
 */


#include<stdio.h>
#include<unistd.h>
#include<sys/resource.h>

int main(){
	int priority;

	priority=getpriority(PRIO_PROCESS,0);

	printf("current priority of this process is %d\n",priority);

	while(1){
		sleep(2);
		priority=getpriority(PRIO_PROCESS,0);
		printf("Updated priority of the given process is %d\n",priority);
	}
	return 0;
}


/*
 OUTPUT :- hrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q20$ ./priority
current priority of this process is 0
Updated priority of the given process is 0
Updated priority of the given process is 0
Updated priority of the given process is 0
Updated priority of the given process is 0
Updated priority of the given process is 0
Updated priority of the given process is 0
Updated priority of the given process is 0
Updated priority of the given process is 0
^C
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q20$ nice -n 10 ./priority
current priority of this process is 10
Updated priority of the given process is 10
Updated priority of the given process is 10
Updated priority of the given process is 10
Updated priority of the given process is 10
Updated priority of the given process is 10
ps -Updated priority of the given process is 10
Updated priority of the given process is 10
	
 */	
