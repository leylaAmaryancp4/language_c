#include<stdio.h>
//Գրեք ծրագիր, որը օգտվողին թույլ կտա մուտքագրել ամբողջ թվային զանգվածի էլեմենտների արժեքները և տպում է էկրանին նվազագույնի արժեքը:
int main(){
const int size = 5;
int arr[size];
int min;
printf("Print element to array\n");
for(int i = 0; i < size; ++i){
scanf("%d", &arr[i]);
}
min = arr[0];
for(int i = 1; i < size; ++i){
if(min > arr[i]){
min = arr[i];
}
}
printf("%d", min);
}
