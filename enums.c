#include <stdio.h>
enum weekdays {mon,tue=5,wed,thu,fri=11,sat,sun,A};
int main(){
    enum weekdays w;
    w=thu;
    printf("%d",w);//gives seven//
//does not take any float values and strings//
    return 0;
}