#include <stdio.h>
int main(){
    /*Sum of the numbers entered*/
    /*int a,b,sum;
    scanf("\n%d %d",&a,&b);
    sum=a+b;
    printf("\n%d",sum);*/

    /*Average of the marks*/
    int num1,num2,num3,num4,num5,Sum1,avg;
    printf("enter the marks:\n");
    scanf("%d %d %d %d %d\n",&num1,&num2,&num3,&num4,&num5);
    Sum1=num1+num2+num3+num4+num5;
    avg=Sum1/(int)5;
    printf("Sum is:\n%d",Sum1);
    printf("Average is:\n%d",avg);
    return 0;
}
/*Celcius to fahrenhiet conversion*/
int main()
{
 float celcius,convert;
 scanf("\n%f",&celcius);
 printf("Celcius%.2f:",celcius);
 convert=(celcius*1.8)+32;
 printf("\nConversion of celcius to fahrenhiet is:%.2f",convert);
 return 0;
}

/*to swap two numbers husing a third variable*/
int main()
{
    int num1;
    int num2;
    int swap;
    scanf("%d %d",&num1,&num2);
    swap=num1;
    num1=num2;
    printf("\n%d %d",num1,swap);
    return 0;
}
/*to swap two numbers without the use of third variable*/
int main()
{
    int num1;
    int num2;
    scanf("%d %d",&num1,&num2);
    num1=num1+num2;
    num2=num1-num2;
    num1=num1-num2;
    printf("\n%d %d",num1,num2);
    return 0;

}