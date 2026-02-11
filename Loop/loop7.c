#include<stdio.h>
//Գրել ծրագիր, որը կտպի էկրանին մուտքագրված թվի շրջված թիվը։ Օրինակ՝ 123 կտպի 321։

int main(){
int n;
int reverse = 0;
scanf("%d", &n);
if(n < 0){
printf("-");
n = -n;
}
while(n > 0){
int digit = n % 10;
reverse = reverse * 10 + digit;
n = n / 10;
}
printf("%d", reverse);

}
