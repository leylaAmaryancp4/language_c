#include<stdio.h>
//Իրականացնել ֆունկցիա, որը ունի հետևյալ նախատիպը (prototype) power ( num, exp); Ֆունկցիան վերադարձնում է num ամբողջ թվի exp աստիճանի արժեքը։
int power(int num, int exp ){
int result = 1;
if(exp < 0){
printf("Negative exponent is not supported\n");
return -1;
}
for(int i = 0; i < exp; ++i){
result *= num;
}
return result;
}


int main(){
int num; 
int exp;
printf("Print a number\n");
scanf("%d", &num);
printf("the power to the number\n");
scanf("%d", &exp);
int result = power(num, exp);
printf("%d  power of  %d is %d", exp, num, result);
}
