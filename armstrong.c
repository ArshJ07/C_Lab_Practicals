#include <stdio.h>
int main(){
//armstrong number//    
   int num;
scanf("%d",&num);
int rem;
int result=0;
int original;
int count=0;
original=num;
while(original!=0){
rem=original%10;
count+=1;
original/=10;
}
original=num;
printf("The count of digits is:%d",count);
while(original!=0){
    rem=original%10;
    result+=pow(rem,count);
    original/=10;
}
if(result==num){
    printf("\nNumber is armstrong");
}
else{
    printf("\nNumber is not armstrong");
}

// prime number checker//
int num;
scanf("%d",&num);
int i;
int count=0;
for(i=1;i<=num;i++){
    if(num%i==0)
    count+=1;
}
if(count==2){
    printf("%d is prime number",num);
}
else{
    printf("%d is not prime number",num);
}
}