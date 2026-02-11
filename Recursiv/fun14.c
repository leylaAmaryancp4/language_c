#include<stdio.h>
//Իրականացնել ֆունկցիա, որը ընդունում է սիմվոլների զանգված որպես արգումենտ և ստանում է այդ զանգվածի շրջված տարբերակը, նույն զանգվածի մեջ։
void reverse_array(int arr[], size_t start, size_t end){

if(start >= end){
return;
}
int tmp = arr[start];
arr[start] = arr[end];
arr[end] = tmp;
reverse_array(arr, start + 1, end - 1);
}

int main(){
const size_t size = 10;
int arr[size];
printf("Print  %ld array elements\n", size);
for(int i = 0; i < size; ++i){
scanf("%d", &arr[i]);
}
reverse_array(arr, 0, size - 1);
for(int i = 0; i < size; ++i){
printf("%d ", arr[i]);
}

}
