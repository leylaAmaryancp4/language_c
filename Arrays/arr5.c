#include<stdio.h>
//Գրեք ծրագիր, որը օգտվողին թույլ կտա մուտքագրել ամբողջ թվային զանգվածի էլեմենտների արժեքները և տպում է նվազագույն և առավելագույն արժեքներով էլեմենտների գումարը:
int main(){
const int size = 5;
int arr[size];
int min;
int max;

printf("Print five numbers\n");
for(int i = 0; i < size; ++i){
scanf("%d", &arr[i]);
}
max = arr[0];
min = arr[0];
for(int i = 1; i < size; ++i){
if(max < arr[i]){
max = arr[i];
}
if(min > arr[i]){
min = arr[i];
}
}
int sum = min + max;
printf("maximum  and minimum elements are =  %d %d\n", max, min);
printf("Sum of the max and min is = %d\n", sum);


}
