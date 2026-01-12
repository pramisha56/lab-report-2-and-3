#include <stdio.h>

int main(){
    int n, i, time=0, smallest, count=0;
    int at[10], bt[10], rt[10], wt[10], tat[10];
    printf("Enter number of processes: ");
    scanf("%d",&n);

    for(i=0;i<n;i++){
        printf("Arrival time P%d: ", i+1);
        scanf("%d", &at[i]);
        printf("Burst time P%d: ", i+1);
        scanf("%d", &bt[i]);
        rt[i]=bt[i];
    }

    int max=9999;
    rt[9]=max;

    for(time=0; count!=n; time++){
        smallest=9;
        for(i=0;i<n;i++){
            if(at[i]<=time && rt[i]<rt[smallest] && rt[i]>0)
                smallest=i;
        }

        rt[smallest]--;

        if(rt[smallest]==0){
            count++;
            int end=time+1;
            wt[smallest]=end-at[smallest]-bt[smallest];
            tat[smallest]=end-at[smallest];
        }
    }

    printf("\nProcess\tWT\tTAT\n");
    for(i=0;i<n;i++)
        printf("P%d\t%d\t%d\n", i+1, wt[i], tat[i]);

    return 0;
}
