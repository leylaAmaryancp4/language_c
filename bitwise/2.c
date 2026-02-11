#include <stdio.h>
//Գրել ծրագիր, որը  Bitwise օպերատորների միջոցով  մուտքագրված թվի 0֊րդ ինդեքսը կդարձնի 1 (եթե արդեն 1 է, կթողնի 1)։
int main(){
int num;
scanf("%d", &num);
int res = num | 1;
printf("%d", res);
}
