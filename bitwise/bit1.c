#include <stdio.h>
//mutkagrvac tvi ajic arajin 0 darcnel 1 isk mnacac 0:

int main(){
int num;
printf("print number");
scanf("%d", &num);
int res  = (~num) & (num + 1);
printf("result  %d\n", res);
}
