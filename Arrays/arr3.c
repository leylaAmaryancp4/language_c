#include<stdio.h>
//Գրեք ծրագիր, որը օգտվողին թույլ կտա մուտքագրել ամբողջ թվային զանգվածի էլեմենտների արժեքները և տպում է առավելագույն արժեքով էլեմենտի ինդեքսը։
int main(){
const int size = 5;
int arr[size];
int max;
int index;
printf("Print 5 numbers\n");
for(int i = 0; i < size; ++i){
scanf("%d", &arr[i]);
}
max = arr[0];
index = 0;
for(int i = 1; i < size; ++i){
max < arr[i];
max = arr[i];
index = i;
}
printf("%d", index);
}
