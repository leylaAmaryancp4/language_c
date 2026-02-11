#include <stdio.h>
//Գրել ծրագիր, որը Bitwise օպերատորների միջոցով կստուգի մուտքագրված դրական ամբողջ թիվը զույգ է, թե կենտ։
int main(){
int num;
scanf("%d", &num);
if(num & 1){
printf("Number is odd");
}else{
printf("Number is even");
}


}
