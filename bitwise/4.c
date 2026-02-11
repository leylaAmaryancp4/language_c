#include <stdio.h>
//Գրել ծրագիր, որը Bitwise օպերատորների միջոցով մուտքագրված փոքրատառը կդարձնի մեծատառ, և հակառակը։
int main(){
char ch;
scanf("%c", &ch); 
printf("%c\n", ch ^ 0x20);

}
