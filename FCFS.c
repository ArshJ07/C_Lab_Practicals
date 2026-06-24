#include <stdio.h>
// int main() {
//     int N;
//     printf("Enter the number of processes: ");
//     scanf("%d",&N);//1 input processes//
//     int temp,i,j;
//     int at[N];
//     int tat[N];
//     int bt[N];
//     int ct[N];
//     int wt[N];
//     float sum_tat=0,sum_wt=0;
//     float avg_tat,avg_wt;
    
//     printf("\nEnter Arrival Times:\n");
//     for(i=0;i<N;i++){
//         scanf("%d",&at[i]);//2 input at//
//     }
//     printf("\nEnter Burst Times:\n");
//     for(i=0;i<N;i++){
//         scanf("%d",&bt[i]);//3 input bt//
//     }
//     for(i=0;i<N-1;i++){
//         for(j=i+1;j<N-i-1;j++){
//             if(at[j]>at[j+1]){
//                 temp=at[j];
//                 at[j]=at[j+1]; //4. Bubble sort//
//                 at[j+1]=temp;
//                 temp=bt[j];
//                 bt[j]=bt[j+1];
//                 bt[j+1]=temp;
//             }
//         }
//     }
//     for(i=0;i<N;i++){
//         if(i==0){
//             ct[i]=bt[i]+at[i];
//         }
//         else if(at[i]>ct[i-1]){  //5 finding completion time//
//             ct[i]=at[i]+bt[i]+(at[i]-ct[i-1]);
//         }
//         else{
//           ct[i]=ct[i-1]+bt[i];  
//         }
//     }
//     for(i=0;i<N;i++){
//         tat[i]=ct[i]-at[i];
//         wt[i]=tat[i]-bt[i];  //6 finding tat and wt//
//     }
//     for(i=0;i<N;i++){
//         sum_tat+=tat[i];
//         sum_wt+=wt[i];
//     }
//     avg_tat=sum_tat/N;
//     avg_wt=sum_wt/N;
//     printf("Avg of TAT is %.2f and Avg of WT is %.2f",avg_tat,avg_wt);
//     return 0;
// }


#include <stdio.h>
int main() {
    int n, m, i, j, k;
    printf("Enter number of processes and resource types: ");
    scanf("%d%d", &n, &m);

    int alloc[n][m], max[n][m], need[n][m];
    int avail[m], finish[n], safe[n];

    printf("Enter Allocation Matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < m; j++)
            scanf("%d", &alloc[i][j]);

    printf("Enter Maximum Matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < m; j++)
            scanf("%d", &max[i][j]);

    printf("Enter Available Resources:\n");
    for (j = 0; j < m; j++)
        scanf("%d", &avail[j]);

    /* Calculate Need Matrix and initialize finish */
    for (i = 0; i < n; i++) {
        finish[i] = 0;
        for (j = 0; j < m; j++)
            need[i][j] = max[i][j] - alloc[i][j];
    }

    int count = 0;
    while (count < n) {
        int found = 0;
        for (i = 0; i < n; i++) {
            if (!finish[i]) {
                for (j = 0; j < m && need[i][j] <= avail[j]; j++);
                if (j == m) {
                    for (k = 0; k < m; k++)
                        avail[k] += alloc[i][k];
                    safe[count++] = i;
                    finish[i] = 1;
                    found = 1;
                }
            }
        }
        if (!found) break;
    }

    if (count == n) {
        printf("Safe Sequence: ");
        for (i = 0; i < n; i++)
            printf("P%d ", safe[i]);
    } else {
        printf("Deadlock may occur (unsafe state).");
    }

    return 0;
}