#include <stdio.h>

int main(){
    int i,n,bt[10],rt[10],tq,time=0,wt[10]={0},tat[10];
    printf("Enter number of processes: ");
    scanf("%d",&n);

    for(i=0;i<n;i++){
        printf("Burst time P%d: ", i+1);
        scanf("%d",&bt[i]);
        rt[i]=bt[i];
    }

    printf("Enter time quantum: ");
    scanf("%d",&tq);

    int done;
    do{
        done=1;
        for(i=0;i<n;i++){
            if(rt[i]>0){
                done=0;
                if(rt[i]>tq){
                    time+=tq;
                    rt[i]-=tq;
                }
                else{
                    time+=rt[i];
                    wt[i]=time-bt[i];
                    rt[i]=0;
                }
            }
        }
    }while(!done);

    for(i=0;i<n;i++)
        tat[i]=wt[i]+bt[i];

    printf("\nProcess\tWT\tTAT\n");
    for(i=0;i<n;i++)
        printf("P%d\t%d\t%d\n", i+1, wt[i], tat[i]);

    return 0;
}
