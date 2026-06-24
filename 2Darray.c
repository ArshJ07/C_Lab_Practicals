#include <stdio.h>
int main(){
    int mdarray[2][3]={{2,3,4},{5,6,7}};
    printf("%d",mdarray[0][2]);// to access the element //

    //traversing eleemnts//
int i,j;
int A[2][3]={
    {1,2,3},{4,5,6}
};
for(i=0;i<2;i++){
    for(j=0;j<3;j++){
        printf("%d ",A[i][j]);
    }
    printf("\n");
}
  
// to enter elements in matrix//
 int i,j;
int r,c;
int arr[10][10];
printf("How many rows to enter:");
scanf("%d",&r);
printf("How many cols to enter:");
scanf("%d",&c);
for(i=0;i<r;i++){
    for(j=0;j<c;j++){
        scanf("%d",&arr[i][j]);
    }
}
for(i=0;i<r;i++){
    for(j=0;j<c;j++){
        printf("%d ",arr[i][j]);
    }
}
printf("\n");

// to add the matrix//
int i,j;
int a[10][10],b[10][10],sum[10][10];
int rows,cols;
printf("enter d:");
scanf("%d %d",&rows,&cols);
for(i=0;i<rows;i++){
    for(j=0;j<cols;j++){
        scanf("%d",&a[i][j]);
    }
}
for(i=0;i<rows;i++){
    for(j=0;j<cols;j++){
        scanf("%d",&b[i][j]);
    }
}
for(i=0;i<rows;i++){
    for(j=0;j<cols;j++){
        sum[i][j]=a[i][j]+b[i][j];
    }
}
for(i=0;i<rows;i++){
    for(j=0;j<cols;j++){
        printf("%d ",sum[i][j]);
    }
    printf("\n");
}

// to transpose a matrix//
int a[2][3], transpose[3][2];
    int i,j;

    printf("Enter matrix elements:\n");
    for(i=0;i<2;i++){
        for(j=0;j<3;j++){
            scanf("%d",&a[i][j]);
        }
    }

    for(i=0;i<2;i++){
        for(j=0;j<3;j++){
            transpose[j][i] = a[i][j];
        }
    }

    printf("Transpose matrix:\n");
    for(i=0;i<3;i++){
        for(j=0;j<2;j++){
            printf("%d ",transpose[i][j]);
        }
        printf("\n");
    }
//merge  matrix//
 int a[10][10],b[10][10],c[20][10];
int i,j;
int row,col;
scanf("%d %d",&row,&col);
printf("Matrix A");
for(i=0;i<row;i++){
    for(j=0;j<col;j++){
        scanf("%d",&a[i][j]);
    }
}
printf("Matrix B");
for(i=0;i<row;i++){
    for(j=0;j<col;j++){
        scanf("%d",&b[i][j]);
    }
}
for(i=0;i<row;i++){
    for(j=0;j<col;j++){
        c[i][j]=a[i][j];
    }
}
for(i=0;i<row;i++){
    for(j=0;j<col;j++){
        c[i+row][j]=b[i][j];
    }
}
for(i=0;i<row*2;i++){
    for(j=0;j<col;j++){
        printf("%d",c[i][j]);
    }
printf("\n");
}
 
}
// merge,add, mutliply,transpose the matrix//