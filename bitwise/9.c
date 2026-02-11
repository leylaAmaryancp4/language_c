#include <stdio.h>
//Գրել ծրագիր, որը Bitwise օպերատորների միջոցով կկատարի swap գործողություն թվի i և j բիթերը տեղափոխելու համար։

int main(){
int num ;
int i;
int j;
scanf("%d %d %d",  &num, &i, &j);
int bit_i = (num >> i) & 1;
int bit_j = (num >> j) & 1;
if(bit_i != bit_j){
num ^= (1 << i);
num ^= (1 << j);
}
printf("%d\n", num);

}
