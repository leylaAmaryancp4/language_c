#include <stdio.h>
//Տրված թվի երկուական համակարգի ներկայացման մեջ հաշվել 1-երի քանակը։
int main(){
int num;
int count = 0;
scanf("%d", &num);
while(num){
count += (num & 1);
num= num >> 1;
}
printf("%d\n", count);
}
