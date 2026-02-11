#include<stdio.h>
//Գրել ծրագիր, որը կտպի զանգվածի կենտ էլեմենտների քանակը։
int main(){
const int size = 5;
int arr[size];
int count = 0;

printf("Print array elements\n");
for(int i = 0; i < size; ++i){
scanf("%d", &arr[i]);
if((arr[i] % 2 != 0)){
count++;
}
}
printf("count of negative elements is = %d", count);
}
