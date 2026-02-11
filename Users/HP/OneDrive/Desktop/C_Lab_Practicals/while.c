#include <stdio.h>
#include <stdbool.h>
// int main(){
//     int number;
//     printf("Enter a number:");
//     scanf("%d",&number);
//     int count=1;
//     while(count<=10){
//         int result=number*count;
//         printf("%d*%d=%d\n",number,count,result);
//         count+=1;}
//     return 0;
// }


// int main(){
//     int num=0;
//     do{
//         printf("\n%d",num);
//         num+=1;
//     }while(num<=5);
// }

//reverse multiplictaion//
int main(){
    int number;
    printf("enter a number:");
    scanf("%d",&number);
    int count=10;
    while(count>=1){
        int product=number*count;
        printf("%d*%d=%d\n",number,count,product);
        count-=1;
    }
}

// sum of digits //
int main()
{ int n,sum=0;
int result;
scanf("%d",&n);
while(n>0){
    result=n%10;
    sum+=result;
    n=n/10;
}
printf("Sum of digits is: %d",sum);

    return 0;
}