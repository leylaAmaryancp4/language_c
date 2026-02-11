#include<stdio.h>
//Գրել ծրագիր, որը օգտվողին հնարավորություն կտա մուտքագրել n թիվ, և էկրանին կտպի n երկարությամբ կողմով քառակուսի։
/*Oրինակ՝ 5-ի համար տպել
* * * * *
* * * * *
* * * * *
* * * * *
* * * * * */
void square(int n){
for(int i = 1; i <= n; ++i){
for(int j = 1; j <= n; ++j){
printf("*");
}
printf("\n");
}
}
int main(){
int num;
printf("Print a number\n");
scanf("%d", &num);
square(num);
}
