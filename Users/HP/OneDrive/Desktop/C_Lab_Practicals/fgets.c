#include <stdio.h>
int main(){
    /*char ch[20];
    printf("\nenter name");
    fgets(ch,20,stdin);
    printf("name:%s",ch);*/
    int a=5;
    int b=7;
    printf("%d %d",a+b);
    printf("\n%d %d",a-b);
    printf("\n%d %d",a*b);
    printf("\n%d %d",a/b);
    printf("\n%d %d",a%b);
    float x=10;
    float y=4;
    printf("\n%f %f",x+y);
    printf("\n%f %f",x-y);
    printf("\n%f %f",x*y);
    printf("\n%f %f",x/y);
    int c=10;
    printf("\n %d %d",++c);
    printf("\n %d",c++);//increments when the statement is executed//
    printf("\n %d",c);
}