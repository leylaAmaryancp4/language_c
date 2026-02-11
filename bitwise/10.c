#include <stdio.h>
//Գրել ծրագիր, որը Bitwise օպերատորների միջոցով կշրջի թվի բիթերը(reverse), օրինակ՝ 11110100 -> 00101111։
int main(){
int num;
int reversed = 0;
int bitcount = sizeof(num) *8;
scanf("%d", &num);
for(int i = 0; i < bitcount; ++i){
reversed = (reversed << 1) | (num & 1);
 num = num >> 1;
}
printf("%d\n", reversed);
}
