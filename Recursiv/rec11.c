#include<stdio.h>
//Իրականացնել ռեկուրսիվ ֆունկցիա, որը ստանում է N թիվ և վերադարձնում այդ թվի երկուական համակարգում ներկայացումը
 int bin(int n){
if(n == 0){
return 0;

}
return (n % 2 + 10 * bin(n / 2));
}
int main(){
int num;
printf("Print number\n");
scanf("%d", &num);
int res = bin(num);
printf(" binary representation of %d is %d", num, res);

}


