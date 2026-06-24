#include <stdio.h>
int main(){
    int num;
    printf("Enter limit:");
    scanf("%d",&num);
    int a=0,b=1,c;
    int i;
    for(i=1;i<=num+1;i++){
        printf("%d ",a);
        c=a+b;
        a=b;
        b=c;
    }
    printf("\nFibonacci series: %d",c);
 
// to count digits in a number
 int num;
scanf("%d",&num);
int count=0;
while(num!=0){
num/=10;
count+=1;
}
printf("Count of digits is: %d",count);

// to find sum of digits in number//
int num;
scanf("%d",&num);
int sum=0;
int rem;
while(num!=0){
    rem=num%10;
    sum=sum+rem;
    num/=10;
}
printf("Sum of digits is %d",sum);


}
//fibonacci in reverse//
#include <stdio.h>
int main()
{
    int num;
    scanf("%d",&num);
    int fib[num];
    fib[0]=0;
    fib[1]=1;
    for(int i=2;i<num;i++){
        fib[i]=fib[i-1]+fib[i-2];
    }
    for(int i=num-1;i>=0;i--){
        printf("%d ",fib[i]);
    }
    return 0;
}