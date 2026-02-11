#include <stdio.h>
#include <stdbool.h> /*to use booleans we take this header file*/
int main(){
    int a;
    float f;
    char ch;
    double d;
    char st[20];/*string can be made using arrays here 20 is the size of the string whereas st is the name of the array*/
    bool flag=true;
    scanf("\n%d",&a);
    scanf("\n%f",&f);
    scanf("\n%c",&ch);
    scanf("\n%lf",&d);
    scanf("\n%s",st);
    printf("\n int: %d",a);
    printf("\n float: %f",f);
    printf("\n char: %c",ch);
    printf("\n double: %lf",d);
    printf("\n boolean: %d",flag);
    printf("\n int address:%p",&a); 
    printf("\n string:%s",st);
    return 0;
}