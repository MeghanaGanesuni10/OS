#include<stdio.h>
#include<unistd.h>
#include<sys/types.h>
#include<sys/wait.h>
#include<stdlib.h>
//fork(), wait(),getpid().exit()
int main(){
	pid_t pid = fork();
	
	if(pid<0){
		 perror("fork failed");
		 exit(1);
	}
	if(pid==0){
		printf("Child : my PID = %d, parent PID = %d\n",getpid(),getppid());
		exit(0);
	}
	else{
		wait(NULL);
		printf("parent:child finishned , my PID = %d\n",getpid());
		return 0;
	}
	
}
