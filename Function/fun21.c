#include<stdio.h>
//Գրել ֆունկցիա, որը կստանա N թիվ և կհաշվի տրված թվի արմատը՝ sqrt(N);


int mySqrt(int x){
if(x == 0 || x == 1){
return x;
}
for(int i = 1; i <= x / i; ++i){// i * i < x chenk anum xusapelu overflowic:
if((i + 1) > x / (i + 1)){
return i;
}
}
return -1;
}
int main(){
int num;
printf("Enter non-negative integer:\n");
scanf("%d", &num);
if(num < 0){
printf("Plis enter positive number: \n");
return 1;
}
int result = mySqrt(num);
printf("Square root of %d rounded down is %d\n", num, result);
return 0;
}
