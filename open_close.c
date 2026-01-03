#include<stdio.h>
#include<unistd.h>
#include<fcntl.h>
int main(){
	int fd = open("example.txt",O_CREAT | O_WRONLY,0644);
	
	if(fd<0){
		perror("open failed");
		return 1;
	}
	printf("file opened with a descriptor:%d\n" , fd);
	close(fd);
	printf("file closed");
	return 0;
}

