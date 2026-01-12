#include <stdio.h>

int main() {
    int n, i, j, bt[20], wt[20], tat[20], temp, pid[20];
    printf("Enter number of processes: ");
    scanf("%d", &n);

    for(i=0;i<n;i++){
        pid[i] = i+1;
        printf("Enter burst time of P%d: ", i+1);
        scanf("%d",&bt[i]);
    }

    // Sort by burst time (SJF)
    for(i=0;i<n;i++){
        for(j=i+1;j<n;j++){
            if(bt[i]>bt[j]){
                temp=bt[i]; bt[i]=bt[j]; bt[j]=temp;
                temp=pid[i]; pid[i]=pid[j]; pid[j]=temp;
            }
        }
    }

    wt[0]=0;
    for(i=1;i<n;i++)
        wt[i]=wt[i-1]+bt[i-1];

    for(i=0;i<n;i++)
        tat[i]=wt[i]+bt[i];

    printf("\nProcess\tBT\tWT\tTAT\n");
    for(i=0;i<n;i++)
        printf("P%d\t%d\t%d\t%d\n", pid[i], bt[i], wt[i], tat[i]);

    return 0;
}
