#include<stdio.h>
//Գրեք ծրագիր, որը օգտվողին թույլ կտա մուտքագրել ամբողջ թվային զանգվածի էլեմենտների արժեքները և տպում է նվազագույն արժեքով էլեմենտի ինդեքսը։
int main(){
const int size = 5;
int arr[size];
int min;
int index;
printf("print five elements\n");
for(int i = 0; i < size; ++i){
scanf("%d", &arr[i]);
}
min = arr[0];
index = 0;
for(int i = 1; i < size; ++i){
if(min > arr[i]){
min = arr[i];
index = i;
}

}
printf("%d", index);
}
