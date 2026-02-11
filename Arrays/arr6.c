#include<stdio.h>
//Գրեք ծրագիր, որը օգտվողին թույլ կտա մուտքագրել ամբողջ թվային զանգվածի էլեմենտների արժեքերը և տպում է բոլոր էլեմենտների գումարը, արտադրյալը:
int main(){
const int size = 5;
int arr[size];
int sum = 0;
int mul = 1;
printf("Print five elements\n");
for(int i = 0; i < size; ++i){
scanf("%d", &arr[i]);
}
for(int i = 0; i < size; ++i){
 sum =  sum + arr[i];
 mul = mul * arr[i];
}

printf("Sum of array elements is = %d\n, and mul of the array is = %d\n", sum, mul);

}

