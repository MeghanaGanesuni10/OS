#inclulde<stdio.h>
int main(){
	int n,time=0,done=0;
	int at[10],bt[10],ct[10],tat[10],wt[10];
	int finished[10]={0};
	printf("enter no. of processes:);
	scanf("%d\n",&n);
	for(int i=0;i<n;i++){
		printf("enter At and BT for p%d",i+1);
		scanf("%d %d",&at[i],bt[i]);
	}
	while(done<n){
		int shortest=-1;
		int min_bt=10000;
		
		for(int i=0;i<n;i++){
			if(at[i]<=time && finished[i]=0){
				if(bt[i] < min_bt){
					min_bt=bt[i];
					shortest=i;
				}
			}
		}
		if(shortest == -1){
			time++;
		}
		else{
			time += bt[shortest];
			ct[shortest]=time;
			tat[shortest] = ct[shortest]-at[shortest];
			wt[shortest] = tat[shortest]-bt[shortest];
			finished[shortest]=done;
			done++;
	}
	
}
