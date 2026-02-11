#include<stdio.h>
//Իրականացնել ռեկուրսիվ ֆունկցիա, որը ստանում է զանգված և վերադարձնում զանգվածի ամենափոքր (ամենամեծ) էլեմենտ։
/*int arr_max(int arr[], int size){
if(arr[size] == 1){
return  arr[0];
}
int max = arr_max(arr, size - 1);
return (arr[size - 1] > max) ? arr[size - 1] : max;
}
int main(){
const int size = 6;
int arr[size];
printf("print arr %d elements\n", size);
for(int i = 0; i < size; ++i){
scanf("%d", &arr[i]);
}
int max = arr_max(arr, size);
printf("Maximum element is %d\n", max);
}*/
int arr_min(int arr[], int size){
if(arr[size] == 1){
return arr[0];
}
int min = arr_min(arr, size - 1);
return (arr[size - 1] < min) ? arr[size - 1] : min;
}
int main(){
const int size = 6;
int arr[size];
printf("Print %d array elements\n", size);
for(int i = 0; i < size; ++i){
scanf("%d", &arr[i]);
}
int min = arr_min(arr, size);
printf("Minimum element is %d\n", min);
}







/*void min_max(int arr[],int size, int index, int* max, int* min){
if(index == size){
return;
}
if(arr[index] > *max){
*max = arr[index]; 
}
if(arr[index] < *min){
*min = arr[index];
}
 min_max(arr, size, index +1, max, min);

}
int main(){
const int size = 6;
int arr[size];
printf("Print array elements\n");
for(int i = 0; i < size; ++i){
scanf("%d", &arr[i]);
}
 int max = arr[0];
int min = arr[0];

 min_max(arr, size, 0, &max, &min);
printf("max element is %d and minimum element is %d\n", max, min);
}*/
