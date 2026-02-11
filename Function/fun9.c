#include<stdio.h>
//Մուտքագրել թիվ։ Գրել ֆունկցիա, որը կփոխակերպի թիվը տասնվեցական համակարգի թվի եւ կտպի արդյունքը։
void hexa_decimal(int n){
if(n < 0){
printf("negative number Can not be converted to hexadecimal\n");
}
printf("hexadecimal representation of %d is %X\n", n , n);
}

int main(){
int num;
printf("Print a number\n");
scanf("%d", &num);
hexa_decimal(num);
}
