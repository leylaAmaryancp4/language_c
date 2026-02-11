#include<stdio.h>
//Տրված է ամբողջ թվերի սորտավորված զանգված, որում բոլոր էլեմենտները կրկնվում են, բացի մեկից։ Իրականացնել ալգորիթմ, որը կգտնի միակ էլեմենտը 
int  only_element(int arr[], int start, int end){
if(start == end){
return arr[start];
}
int mid = start +(end - start) / 2;
if(mid % 2 == 0){
if(arr[mid] == arr[mid + 1]){
return only_element(arr, mid + 2, end);
}else {
return only_element(arr, start, mid);
}
}else {
if(mid == mid - 1){
return only_element(arr, mid - 1, start);
}else{
return only_element(arr, start, mid);
}
}
}

int main(){
const int size = 9;
int arr[size];
printf("Print %d array elements\n",size);
for(int i = 0; i < size; ++i){
scanf("%d", &arr[i]);
}
int result = only_element(arr, 0, size - 1);
printf("Element is %d", result);
}
