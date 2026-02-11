#include <stdio.h>
int main(){
int a;
int b;
printf("Print two numbers");
scanf("%d %d", &a , &b);
printf(" Befor swap = %d %d\n", a , b);
a = a ^ b;
b = a ^ b;
a = a ^ b;
printf("after swap = %d %d\n", a, b);
}
