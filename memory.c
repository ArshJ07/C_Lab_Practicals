#include <stdio.h>
#include <stdlib.h>
//malloc()//
int main() {
    int *ptr;
    int n;
    scanf("%d",&n);
    ptr=(int*)malloc(n*sizeof(int));
    if(ptr==NULL){
        printf("Memory Allocation failed");
        return 1;
    }
    else{
        for(int i=0;i<n;i++){
            ptr[i]=i+1;
        }
        printf("\nelements are:");
        for(int i=0;i<n;i++){
            printf(" %d",ptr[i]);
        }
    }
    free(ptr);
    return 0;
}

//calloc()//
int main() {
    int *ptr;
    int n;
    scanf("%d",&n);
    ptr=calloc(n,sizeof(int));
    if(ptr==NULL){
        printf("Memory Allocation failed");
        return 1;
    }
    else{
        for(int i=0;i<n;i++){
            ptr[i]=i+1;
        }
        printf("\nelements are:");
        for(int i=0;i<n;i++){
            printf(" %d",ptr[i]);
        }
    }
    free(ptr);
    return 0;
}

//realloc()//
int main() {
    int *ptr;
    int n;//3//
    scanf("%d",&n);
    ptr=(int*)malloc(n*sizeof(int));
    for(int i=0;i<n;i++){
        ptr[i]=i+1;
    }
    //resize the 5 elements//
    ptr=(int*)realloc(ptr,5*sizeof(int));
    for(int i=3;i<5;i++){
        ptr[i]=i+1;
    }
    printf("\nThe elements after reallocation are:");
    for(int i=0;i<5;i++){
        printf(" %d",ptr[i]);
    }
    free(ptr);
    return 0;
}

//dynamic array using malloc()//
int main() {
    int* arr;
    int size;
    printf("Enter the size of array:");
    scanf("%d",&size);
    arr=(int*)malloc(size*sizeof(int));
    if(arr==NULL){
        printf("\nMemory allocation failed!");
    }
    else{
       for(int i=0;i<size;i++){
          printf("\nEnter elements:");
          scanf("%d",&arr[i]);
       } 
       printf("\nThe elements are:");
       for(int i=0;i<size;i++){
           printf(" %d",arr[i]);
       }
    }
    free(arr);
    return 0;
}

//dynamic array using calloc()//
int main() {
    int* arr;
    int size;
    printf("Enter the size of array:");
    scanf("%d",&size);
    arr=(int*)calloc(size,sizeof(int));
    if(arr==NULL){
        printf("\nMemory allocation failed!");
    }
    else{
       for(int i=0;i<size;i++){
           arr[i]=i+1;
       } 
       printf("\nThe elements are:");
       for(int i=0;i<size;i++){
           printf(" %d",arr[i]);
       }
    }
    free(arr);
    return 0;
}