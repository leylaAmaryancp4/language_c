#include<stdio.h>
//Մուտքագրել թիվ, Գրել ֆունկցիա, որը կփոխակերպի թիվը երկուական համակարգի թվի եւ կտպի արդյունքը։
void binary(int n){
if(n == 0){
return;
}
binary(n / 2);
printf("%d", n % 2);
}

int main(){
int num;
printf("Print a number\n");
scanf("%d", &num);
if(num == 0){
printf("0");
}else{
binary(num);
}
}



