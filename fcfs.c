#include<stdio.h>
struct process{
	int pid,at,bt,ct,tat,wt;
};

int main(){
	int n;
	printf("enter no/.of processes:");
	scanf("%d",&n);
	struct process p[n];
	for(int i=0;i<n;i++){
		p[i].pid = i+1;
		printf("enter arrival time and burst time for p%d:",p[i].pid);
		scanf("%d %d",&p[i].at,&p[i].bt);
	}
	for(int i=0;i<n-1;i++){
		for(int j=0;j<n-i-1;j++){
			if(p[j].at > p[j+1].at){
				struct process temp=p[j];
				p[j]=p[j+1];
				p[j+1]=temp;
			}
		}
	}
	int currenttime=0;
	for(int i=0;i<n;i++){
		if(currenttime<p[i].at)
			currenttime=p[i].at;
			
		currenttime += p[i].at;
		p[i].ct=currenttime;
		
		p[i].tat=p[i].ct-p[i].at;
		p[i].wt=p[i].tat-p[i].bt;
	}
	printf("\nPID\tAT\tBT\tCT\tTAT\tWT\n");
	for(int i=0;i<n;i++){
		printf("P%d\t%d\t%d\t%d\t%d\t%d\n",p[i].pid,p[i].at,p[i].bt,p[i].ct,p[i].tat,p[i].wt);
	}
	float avgtat=0,avgwt=0;
	for(int i=0;i<n;i++){
		avgtat += p[i].tat;
		avgwt += p[i].wt;
	}
	printf("\nAverageTAT = %2f",avgtat/n);
	printf("\nAverageWT = %2f",avgwt/n);
	return 0;
	
}                                                                                                                                                                                                                                       
