#include<stdio.h>
//Գրեք ծրագիր, որը օգտվողին թույլ կտա մուտքագրել ամբողջ թվային զանգվածի էլեմենտների արժեքները, և տպել դրանցից առավելագույնի արժեքը:
   int main(){
const int size = 5;
int arr[size];
int max;
printf("Print five valu to the array\n");
for(int i = 0; i < size; ++i){
scanf("%d", &arr[i]);
}
max = arr[0];
for(int i = 1; i < size; ++i){
if(max < arr[i]){
max = arr[i];
}
}
printf("%d", max);
}



