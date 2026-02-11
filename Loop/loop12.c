#include<stdio.h>
/*Գրել «Գուշակիր թիվը» անունով խաղ։ Խաղի կանոններն են․
ծրագիրը 0-100 միջաակայքի որևէ թիվ է ընտրում և «մտքում պահում»
օգտագործողը ներմուծում է թիվ, փորձելով գուշակել մտապահված թիվը
եթե գուշակում է, էկրանին տպում է հաղթանակի հաղորդագրություն, 
եթե մուտքագրված թիվը փոքր է մտապահածից, տպում է «փոքր է», եթե մեծ է՝ «մեծ է»
եթե մուտքագրվի “q” ծրագիրը պետք է ավարտվի, մնացած դեպքերում խաղը պետք է շարունակվի*/
int main() {
int n = 3;
int num;
char sym = 'q';
printf("guess numberfrom 0 to 100 or enter %c to quite the game\n", sym);

while(1){
printf("Enter your guess ");
if(scanf("%d", &num) != 1){
char input;
scanf("%c", &input);
if(input == sym){
printf("Game finished\n");
  break;

}else{
printf("Invalid input. enter number or %c to quit\n", sym);
continue;
}
}
if(num == n){
printf("You win\n");
break;
}else if(num < n ){
printf("Your number is smaller then target number\n");
}else if(num > n){
printf("Your number is greader than a target number\n");
}
}
}



