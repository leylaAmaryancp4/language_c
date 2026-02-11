#include<stdio.h>
//Գրել ծրագիր, որը կստուգի մուտքագրված թիվը պոլինդրոմ է, թե՝ ոչ, ապա համապատասխան հաղորդագրություն կտպի էկրանին։
int main(){
int n;

int reverse = 0;
scanf("%d", &n);
int origin = n;
while (n > 0){
int digit = n % 10;
reverse = reverse * 10 + digit;
n = n / 10;

}
if(origin == reverse){
printf("Number is polindrom");
}else{
printf("Number is not polindrom");
}

}
