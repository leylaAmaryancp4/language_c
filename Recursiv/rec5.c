#include<stdio.h>
//Իրականացնել ռեկուրսիվ ֆունկցիա, որն ընդունում է թիվ և վերադարձնում նրա թվանշանների գումարը: 
int rec(int n){
if(n == 0){
return 0;
}

return (n % 10) + rec(n / 10);
}
int main(){
int num;
printf("Print multidigit number\n");
scanf("%d", &num);
if(num < 0){
num = -num;
}
int result = rec(num);
printf("Sum of digit is %d\n", result);
}
