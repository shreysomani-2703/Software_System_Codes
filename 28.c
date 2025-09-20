/*
Name: 28.c
AUTHOR:- SHREY SOMANI
DESCRIPTION:-Write a program to get maximum and minimum real time priority
*/

#include<stdio.h>
#include<sched.h>


int main(){
	int minprio,maxprio;
	
	minprio=sched_get_priority_min(SCHED_FIFO);
	maxprio=sched_get_priority_max(SCHED_FIFO);

	if(minprio==-1 || maxprio==-1){
		perror("priority failed");
		return 1;
	}

	printf("Real time priority range for SCHED_FIFO:\n");
	printf("Minimum priority = %d\n",minprio);
	printf("maximum priority = %d\n",maxprio);

	minprio=sched_get_priority_min(SCHED_RR);
	maxprio=sched_get_priority_max(SCHED_RR);

	if(minprio==-1 || maxprio==-1){
		perror("priority failed");
		return 1;
	}

	printf("Real time priority range for SCHED_RR:\n");
        printf("Minimum priority = %d\n",minprio);
        printf("maximum priority = %d\n",maxprio);

	return 0;
}

/*
 OUTPUT

 shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q28$ gcc maxminpriority.c -o priority
shrey@shrey-Inspiron-15-3511:~/Documents/hands_on_list1/q28$ ./priority
Real time priority range for SCHED_FIFO:
Minimum priority = 1
maximum priority = 99
Real time priority range for SCHED_RR:
Minimum priority = 1
maximum priority = 99

 */
