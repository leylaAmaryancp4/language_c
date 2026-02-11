#include<stdio.h>
//Գրել ծրագիր, որը կտպի 1-ից մինչև 10 թվերի բազմապատկման աղյուսակները
void mul_table(){

for( int num = 1; num <= 10; ++num){
printf("Multiplication table for  %d\n", num);
for(int i = 1; i <= 10; ++i){
printf(" %d X %d = %d  \n", num, i , num * i);
}
}
}
int main(){

mul_table();
}
