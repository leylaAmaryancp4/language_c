#include <stdio.h>
//Գրել ծրագիր, որը Bitwise օպերատորների միջոցով տրված թվի n-րդ բիթը  կշրջի, այսինքն 1-ը կդարձնի 0, 0-ն, 1:

int main(){
int num;
int n;
scanf("%d %d", &num, &n);
int res = num ^ (1 << n);
printf("%d\n", res);
}
