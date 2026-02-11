#include<stdio.h>
//Իրականացնել ֆունկցիա, որն ընդունում է թիվ և վերադարձնում նրա թվանշանների գումարը: 
int sum(int n){
int res = 0;
while(n > 0){
res += n % 10;
n = n / 10;

}
return res;
}

int main(){
int num;
printf("Print a double digit number\n");
scanf("%d", &num);
int result = sum(num);
printf("Sum of a digit is = %d\n", result);
}
