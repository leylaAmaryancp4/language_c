#include<stdio.h>
//Իրականացնել ֆունկցիա, որը ստանում է թիվ և վերադարձնում է թվի reverse տարբերակը։ Օրինակ՝ մուտքագրված 5479 թվի համար վերադարձնել 9745 թիվը։
 int revers(int num){
int reversed = 0;
while(num  > 0){
int digit = num % 10;
reversed = reversed * 10 + digit;
num = num / 10;
}
return reversed;

}
int main(){
int n;
printf("Print a number\n");
scanf("%d", &n);
int res = revers(n);
printf("reverse number of %d is %d\n", n, res);
}
