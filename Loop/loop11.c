#include<stdio.h>
//Գրել ծրագիր, որը կպարզի մուտքագրված թիվը պարզ թիվ է, թե՝ ոչ, ապա համապատասխան հաղորդագրություն կտպի էկրանին։

int main(){
int num;
scanf("%d", &num);
if(num <= 1){
printf("Num is not prime");
}else{
int prime = 1;
for(int i = 2; i * i <= num; ++i){
if(num % 2 == 0){
prime = 0;
break;
}
}
if(prime){
printf("Number is prime");
}else{
printf("Number is not prime");
}
}
}
