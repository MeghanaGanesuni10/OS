#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>
#include<sys/wait.h>

int main(){
	pid_t pid = fork();
	if(pid == 0){
		printf("child running exec....\n");
		execl("/bin/ls", "ls" , "-l", NULL);
		perror("exec failed");
		exit(1);
	}
	else{
		wait(NULL);
		printf("parent: exec completed by child\n");
	}
	return 0;
}
