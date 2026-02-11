#include <stdio.h>
//Գրեք ծրագիր, որը օգտվողին թույլ կտա մուտքագրել ամբողջ թվային զանգվածի էլեմենտների արժեքները և տպում է այդ զանգվածի էլեմենտների միջին թվաբանականի արժեքը:
int main(){
const int size = 4;
int arr[size];
printf("Print four elements for array\n");
for(int i = 0; i < size; ++i){
scanf("%d", &arr[i]);
}
float avg = 0;
int sum = 0;
for(int i = 0; i < size; ++i){
sum =  sum + arr[i];
}
avg = sum / size;
printf("%f\n", avg);
}
