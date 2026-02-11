#include <stdio.h>
//Ստուգել թվի 1 արժեքով բիթերի քանակը կենտ է, թե զույգ:
int main(){
int num; 
int count = 0;
scanf("%d", &num);
while(num){
count += (num & 1);
num = num >>1 ;
}
if((count % 2) == 0){
printf("count number is even %d\n", count);
}else{
printf("count number is  odd  %d\n", count);
}
}
