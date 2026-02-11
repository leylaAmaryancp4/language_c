#include <stdio.h>
//Գրել ծրագիր, որը Bitwise օպերատորների միջոցով մուտքագրված թիվը n-րդ ինդեքսի բիթը կդարձնի 0 (եթե արդեն 0 է, կթողնի 0)։

int main(){
int num;
int n;
scanf("%d %d", &num, &n);
int res = num &(~ (1 << n));
printf("%d\n", res );
}
