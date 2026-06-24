#include <stdio.h>
int main(){
// bubble sorting on array//    
    int N;
    scanf("%d",&N);
    int i;
    int arr[N];
    for(i=0;i<N;i++){
        scanf("%d",&arr[i]);
    }
    int swap;
    int j;
for(i=0;i<N-1;i++){
    for(j=i+1;j<N;j++){
        if(arr[i]<arr[j]){
            swap=arr[i];
            arr[i]=arr[j];
            arr[j]=swap;

        }
    }
}
int new1=(N<=5)?N:5;
for(i=0;i<new1;i++){
    printf("%d ",arr[i]);
}
}

#include <stdio.h>

int main() {
    int n;
    int a = 0, b = 1, next;
    int i;

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        if (i == 0) {
            printf("%d ", a);
        }
        else if (i == 1) {
            printf("%d ", b);
        }
        else {
            next = a + b;
            printf("%d ", next);
            a = b;
            b = next;
        }
    }

    return 0;
}
