#include<stdio.h>
#include<stdbool.h>
//Իրականացնել int տիպի արժեք վերադարձնող ֆունկցիա, որը վերադարձնում է՝ 1, եթե ֆունկցիային փոխանցված ամբողջ թիվը կարող է արտահայտվել երկու պարզ թվերի գումարով, հակառակ դեպքում ֆունկցիան կվերադարձնի՝ 0:
 bool isPrime(int num){
if(num <= 1){
return false;
}
for(int i = 2; i * i <= num; i++){
if(num % i == 0){
return false;
}
}
return true;
}
int canBeSumofTwoPrime(int n){
for(int i = 2; i <= n /2; i++){
if(isPrime(i) && isPrime(n - i)){
return 1;
}
}
return 0;
}

int main(){
int num;
printf("Print number\n");
scanf("%d", &num);

if(canBeSumofTwoPrime(num)){
printf("%d number can be express of to prime numbers sum\n", num);
}else{
printf("%d numbers can not be express of two prime numbers\n", num);
}
}

