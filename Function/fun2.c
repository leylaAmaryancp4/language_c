:wq!
#include<stdio.h>
//Գրել ծրագիր, որը կտպի 1-ից մինչև 10 թվերի բազմապատկման աղյուսակները
void mul(){
for(int n = 1; n <= 10; ++n){
printf("Multiplication table for %d\n", n);
for(int i = 1; i <= 10; ++i){
printf("%d X %d = %d\n", n, i, n * i);
}
}
}
int main(){

mul();
}
