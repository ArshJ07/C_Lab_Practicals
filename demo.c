#include <stdio.h>
//sum if matrix are euqal otherwise differnce//
int main()
{
int i,j,r,c;
scanf("%d %d",&r,&c);
int m1[r][c],m2[r][c],result[r][c];
int flag=1;
for(int i=0;i<r;i++){
    for(int j=0;j<c;j++){
        scanf("%d",&m1[i][j]);
    }
}
for(int i=0;i<r;i++){
    for(int j=0;j<c;j++){
        scanf("%d",&m2[i][j]);
    }
}
for(int i=0;i<r;i++){
    for(int j=0;j<c;j++){
        if(m1[i][j]!=m2[i][j]){
            flag=0;
            break;
        }
    }
    if(flag==0)
    break;
}
if(flag){
    for(int i=0;i<r;i++){
    for(int j=0;j<c;j++){
        result[i][j]=m1[i][j]+m2[i][j];
        printf("%d ",result[i][j]);
    }
    printf("\n");
}
}
else{
    for(int i=0;i<r;i++){
    for(int j=0;j<c;j++){
        result[i][j]=m1[i][j]-m2[i][j];
        printf("%d ",result[i][j]);
    }
     printf("\n");
}
}
    return 0;
}

//To check if its upper traingular or not//
#include <stdio.h>
int main()
{
int i,j,n;
scanf("%d",&n);
int m1[n][n];
int flag=1;
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        scanf("%d",&m1[i][j]);
    }
}

for(int i=1;i<n;i++){
    for(int j=0;j<i;j++){
        if(m1[i][j]!=0){//only checks for elements lower than diagonal elements//
            flag=0;
            break;
        }
    }
    if(flag==0)
    break;
}
if(flag){
    printf("Upper triangular matrix");
}
else{
     printf("Not an Upper triangular matrix");
}
    return 0;
}

//lower triangular matrix//
#include <stdio.h>
int main()
{
int i,j,n;
scanf("%d",&n);
int m1[n][n];
int flag=1;
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        scanf("%d",&m1[i][j]);
    }
}

for(int i=0;i<n;i++){
    for(int j=i+1;j<n;j++){
        if(m1[i][j]!=0){//only checks for elements upper than diagonal elements//
            flag=0;
            break;
        }
    }
    if(flag==0)
    break;
}
if(flag){
    printf("Lower triangular matrix");
}
else{
     printf("Not an LOwer triangular matrix");
}
    return 0;
}

//sum of lower traingular matrix//
#include <stdio.h>
int main()
{
int i,j,n,sum=0;
scanf("%d",&n);
int m1[n][n];
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        scanf("%d",&m1[i][j]);
    }
}

for(int i=0;i<n;i++){
    for(int j=0;j<=i;j++){
       sum+=m1[i][j];
    }
}
printf("Sum of lower triangular matrix is:%d",sum);
    return 0;
}
//Multiplication of two matrices//
#include <stdio.h>
int main()
{
int r1,r2,c1,c2;
scanf("%d %d",&r1,&c1);
scanf("%d %d",&r2,&c2);
int i,j;
if(c1!=r2){
    printf("matrix multiplication not possible!\n");
    return 0;
}
int a[r1][c1],b[r2][c2],r[r1][c2];
for(int i=0;i<r1;i++){
    for(int j=0;j<c1;j++){
        scanf("%d",&a[i][j]);
    }
}
for(int i=0;i<r2;i++){
    for(int j=0;j<c2;j++){
        scanf("%d",&b[i][j]);
    }
}
for(int i=0;i<r1;i++){
    for(int j=0;j<c2;j++){
       r[i][j]=0;
       for(int k=0;k<c1;k++){
           r[i][j]+=a[i][k]*b[k][j];
       }
    }
}
for(int i=0;i<r1;i++){
    for(int j=0;j<c2;j++){
        printf("%d ",r[i][j]);
    }
    printf("\n");
}
    return 0;
}
//sum of major and minor diagonal elements//
#include <stdio.h>
int main()
{
int n;
scanf("%d",&n);
int a[n][n];
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        scanf("%d",&a[i][j]);
    }
}
int sum1=0,sum2=0;
//sum of major diagonal//
for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        if(i==j){
            sum1+=a[i][i];
        }
    }
}
//sum of minor diagonal//
for(int i=0;i<n;i++){
    sum2+=a[i][n-1-i];
}
printf("Sum of major diagonal is:%d",sum1);
printf("\nSum of minor diagonal is:%d",sum2);
    return 0;
}