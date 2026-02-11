#include <stdio.h>
//Մուտքագրված թվի նշանի բիթը տպել էկրանին։
int main(){
int num;
printf("Print number");
scanf("%d", &num);
int sign_bit = (num>>31) & 1://int res = num &(1<<31);
printf("Sign bit is %d\n", sign_bit);
}
