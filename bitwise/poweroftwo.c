#include <stdio.h>
int main(){
int num;
printf("print a number");
scanf("%d", &num);
if(num > 0 && (num & (num - 1)) == 0){
printf("Number is power of two");
}else{
printf("Number is not power of two");
}
}
