#include<stdio.h>
//Գրել ծրագիր, որը թույլ կտա մուտքագրել ամբողջ թվային զանգված։ Զանգվածի բոլոր էլեմենտները փոխարինել այդ էլեմենտի արժեքը բաժանած զանգվածում էլեմենտների քանակի վրա։
int main(){
const int size = 4;
int arr[size];
printf("Print four number \n");
for(int i = 0; i < size; ++i){
scanf("%d", &arr[i]);
}
for(int i = 0; i < size; ++i){
arr[i] = arr[i] / size;
}
for(int i = 0; i < size; ++i){

printf("%d\n", arr[i]);
}
 
}
