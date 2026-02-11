#include <stdio.h>
#include <stdbool.h>
int main(){
    int x;
    int y;
    char chars;
    scanf("\n%c",&chars);
    scanf("\n%d",&x);
    scanf("\n%d",&y);
    switch (chars){
        case '+':
        printf("%d",x+y);
        break;
        case '-':
        printf("\n%d",x-y);
        break;
        case '*':
        printf("\n%d",x*y);
        break;
        case '/':
        printf("\n%d",x/y);
        break;
        case '%':
        printf("\n%d",x%y);
        break;
        default:
        printf("Some other character was entered");

    }

}