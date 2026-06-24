#include <stdio.h>
int main(){
    int numbers[5]={1,2,3,4,5};
    int *ptr=numbers;
    printf("%d",*ptr);
    ptr++;
    printf("\n%d",*ptr);
}