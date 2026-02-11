#include <stdio.h>
int main(){
    float s=99.8;
    printf("%f\n",s);
    printf("%.1f\n",s);
    printf("%.4f\n",s);
    int myint;
    float myfloat;
    double mydouble;
    char mychar;
    printf("%zu\n",sizeof(myint));
    printf("%zu\n",sizeof(myfloat));
    printf("%zu\n",sizeof(mydouble));
    printf("%zu\n",sizeof(mychar));
/*calculating total price of an item*/
    int items=50;
    float price=299.9;
    float total=items*price;
    char currency='$';
    printf("Total number of items:%d\n",items);
    printf("price per item is:%.2f\n",price,currency);
    printf("Total price of items is:%.2f\n",total,currency);
    int num=9;
    printf("%.2f\n",num);
    
    printf("%5d% 8.2f\n",745,4.1234);

}